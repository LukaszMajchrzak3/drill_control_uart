# `drill_control` — ROS 2 Humble ASCII UART Driver & Teleoperation

[![ROS 2](https://img.shields.io/badge/ROS_2-Humble-22314E?logo=ros&logoColor=white)](https://docs.ros.org/en/humble/)
[![MCU](https://img.shields.io/badge/MCU-STM32L432KCUx_(Nucleo--L432KC)-03234B?logo=stmicroelectronics&logoColor=white)](https://www.st.com/)
[![Protocol](https://img.shields.io/badge/Protocol-ICD__DRILL_v1.0_(115200_8N1)-007ACC)]()
[![License: MIT](https://img.shields.io/badge/License-MIT-green.svg)]()

Paczka **ROS 2 Humble** służąca do sterowania układem wiercącym opartym na mikrokontrolerze **STM32L432KCUx (Nucleo-L432KC)** oraz mostku mocy **BTS7960**. Komunikacja z mikrokontrolerem odbywa się poprzez tekstowy protokół **ASCII UART over USB** (`/dev/ttyACM0`, `115200 bps`, `8N1`, ramki zakończone znakiem `\n`) zgodnie ze specyfikacją **ICD_DRILL v1.0**.

---

## Spis treści
1. [Architektura i struktura repozytorium](#architektura-i-struktura-repozytorium)
2. [Wymagania i budowanie paczki](#wymagania-i-budowanie-paczki)
3. [Środowisko wirtualne (testy bez fizycznego STM32)](#środowisko-wirtualne-testy-bez-fizycznego-stm32)
4. [Uruchomienie na fizycznym sprzęcie (Nucleo-L432KC)](#uruchomienie-na-fizycznym-sprzęcie-nucleo-l432kc)
5. [Interfejsy ROS 2 (Topics, Services, Actions)](#interfejsy-ros-2-topics-services-actions)
6. [Sterowanie padem (Teleoperacja i bezpieczeństwo)](#sterowanie-padem-teleoperacja-i-bezpieczeństwo)
7. [Specyfikacja protokołu ICD_DRILL v1.0 (19 komend)](#specyfikacja-protokołu-icd_drill-v10-19-komend)

---

## Architektura i struktura repozytorium

```text
drill_control/
├── action/
│   └── DrillCycle.action           # Akcja automatycznego cyklu wiercenia (posuw + wycofanie)
├── config/
│   ├── drill_params.yaml           # Konfiguracja portu UART, watchdoga i częstotliwości telemetrii
│   └── joy_teleop.yaml             # Mapowanie przycisków i osi kontrolera (gamepad)
├── docs/
│   └── ICD_DRILL_v1.0.md           # Pełna dokumentacja kontraktu komunikacyjnego UART
├── launch/
│   ├── drill_bringup.launch.py     # Uruchomienie produkcyjne z fizycznym STM32 (/dev/ttyACM0)
│   └── drill_sim.launch.py         # Uruchomienie symulacyjne z wirtualnym emulatorem PTY
├── msg/
│   └── DrillStatus.msg             # Wiadomość telemetrii napędów, krańcówek, ESTOP i watchdoga
├── scripts/
│   ├── setup_virtual_uart.sh       # Samodzielne uruchomienie wirtualnego portu STM32
│   ├── stm32_virtual_emulator.py   # Emulator firmware Nucleo-L432KC (19 komend + fizyka osi)
│   └── test_uart_protocol.sh       # Automatyczny test integracyjny wszystkich 19 komend
├── srv/
│   └── SendRawCommand.srv          # Serwis wysyłania pojedynczej komendy ASCII i odbioru odpowiedzi
├── src/
│   ├── drill_driver_node.cpp       # Wielowątkowy sterownik UART (POSIX termios) + Action Server
│   └── joy_teleop_node.cpp         # Węzeł teleoperacji z przyciskiem bezpieczeństwa (Deadman Switch)
├── CMakeLists.txt
└── package.xml
```

---

## Wymagania i budowanie paczki

### Zależności systemowe
* Ubuntu 22.04 LTS + **ROS 2 Humble**
* Pakiety ROS i Python:
  ```bash
  sudo apt update
  sudo apt install -y ros-humble-joy python3-serial
  ```

### Klonowanie i kompilacja w przestrzeni roboczej (`colcon`)
```bash
mkdir -p ~/ros2_ws/src
cd ~/ros2_ws/src
git clone <URL_TWOJEGO_REPOZYTORIUM> drill_control

cd ~/ros2_ws
source /opt/ros/humble/setup.bash
colcon build --packages-select drill_control --symlink-install
source install/setup.bash
```

---

## Środowisko wirtualne (testy bez fizycznego STM32)

Repozytorium zawiera wirtualny emulator płytki **Nucleo-L432KC** (`stm32_virtual_emulator.py`), który tworzy pseudoterminal Linuxa (`PTY`, domyślnie `/tmp/ttyACM_virt`) i odwzorowuje wszystkie 19 komend protokołu, kinematykę obu osi, wyłączniki krańcowe, zatrzask `ESTOP` oraz sprzętowy watchdog.

### 1. Automatyczny test weryfikacyjny wszystkich 19 komend
Skrypt uruchamia w tle emulator, wysyła kolejno każdą z 19 komend protokołu **ICD_DRILL v1.0** i sprawdza poprawność odpowiedzi:

```bash
source ~/ros2_ws/install/setup.bash
ros2 run drill_control test_uart_protocol.sh
```

Oczekiwany wynik:
```text
[PASS] PING         -> PONG
[PASS] TEST         -> OK TEST MCU=STM32L432KCUx BTS7960=READY UART=115200_8N1
...
All 19 ICD_DRILL v1.0 ASCII UART commands verified successfully!
```

### 2. Pełna symulacja systemu w ROS 2 (`drill_sim.launch.py`)
Uruchamia równolegle emulator STM32 (`/tmp/ttyACM_virt`) oraz właściwy węzeł sterownika C++ (`drill_driver_node`):

```bash
# Terminal 1 — uruchomienie symulacji
source ~/ros2_ws/install/setup.bash
ros2 launch drill_control drill_sim.launch.py
```

W drugim terminalu możesz przetestować pełną komunikację ROS 2 (telemetrię, serwisy oraz akcję automatycznego cyklu wiercenia):

```bash
# Terminal 2 — weryfikacja telemetrii i sterowania
source ~/ros2_ws/install/setup.bash

# Podgląd stanu układu publikowanego z częstotliwością 5 Hz
ros2 topic echo /drill/status

# Wysłanie pojedynczej komendy diagnostycznej
ros2 service call /drill/send_raw_command drill_control/srv/SendRawCommand "{command: 'TEST'}"

# Uruchomienie automatycznego cyklu wiercenia (2s w dół, 2s wycofanie na osi 1)
ros2 action send_goal /drill/execute_cycle drill_control/action/DrillCycle \
  "{feed_duration_sec: 2.0, retract_duration_sec: 2.0, use_axis2: false}" --feedback
```

---

## Uruchomienie na fizycznym sprzęcie (Nucleo-L432KC)

### 1. Przygotowanie uprawnień i sprawdzenie portu USB (jednorazowo)
Podłącz płytkę **STM32 Nucleo-L432KC** przewodem USB do komputera PC, a następnie nadaj swojemu użytkownikowi dostęp do portów szeregowych:

```bash
sudo usermod -aG dialout $USER
```
> **Uwaga:** Po dodaniu użytkownika do grupy `dialout` konieczne jest wylogowanie i ponowne zalogowanie do systemu.

Sprawdź, pod jaką nazwą system rozpoznał wirtualny port COM (ST-Link VCP):
```bash
ls -l /dev/ttyACM*
```

### 2. Pełne uruchomienie systemu (sterownik UART + teleoperacja padem)
```bash
source ~/ros2_ws/install/setup.bash
ros2 launch drill_control drill_bringup.launch.py serial_port:=/dev/ttyACM0
```
*(Port `/dev/ttyACM0` jest wartością domyślną — jeśli płytka zgłosiła się jako np. `/dev/ttyACM1`, podmień parametr `serial_port`.)*

### 3. Uruchomienie samego sterownika UART (bez podłączonego gamepada)
```bash
source ~/ros2_ws/install/setup.bash
ros2 run drill_control drill_driver_node --ros-args -p serial_port:=/dev/ttyACM0
```

Po starcie węzeł automatycznie nawiązuje połączenie (`115200 8N1`), wykonuje handshake `PING`, wysyła `STOP`, aktywuje watchdog (`WATCH ON`) oraz rozpoczyna cykliczne odpytywanie o `STATUS` i `LIMITS`.

### 4. Diagnostyka połączenia na żywo
```bash
source ~/ros2_ws/install/setup.bash

# Sprawdzenie odpowiedzi bezpośrednio z mikrokontrolera
ros2 service call /drill/send_raw_command drill_control/srv/SendRawCommand "{command: 'TEST'}"

# Podgląd surowych ramek odbieranych z STM32
ros2 topic echo /drill/raw_rx

# Natychmiastowe zatrzymanie awaryjne (ESTOP)
ros2 service call /drill/estop std_srvs/srv/Trigger "{}"
```

---

## Interfejsy ROS 2 (Topics, Services, Actions)

| Typ | Nazwa | Typ wiadomości / serwisu | Opis |
| :--- | :--- | :--- | :--- |
| **Publisher** | `/drill/status` | `drill_control/msg/DrillStatus` | Stan połączenia, `ESTOP`, watchdoga, napędu wiertła, osi 1/2 oraz krańcówek |
| **Publisher** | `/drill/raw_rx` | `std_msgs/msg/String` | Surowe linie ASCII odbierane z portu szeregowego STM32 |
| **Subscriber** | `/drill/cmd_ascii` | `std_msgs/msg/String` | Kolejka komend tekstowych wysyłanych bezpośrednio do STM32 |
| **Service** | `/drill/send_raw_command` | `drill_control/srv/SendRawCommand` | Synchroniczne wysłanie komendy ICD i zwrot odpowiedzi z MCU |
| **Service** | `/drill/estop` | `std_srvs/srv/Trigger` | Natychmiastowe wyzwolenie zatrzasku `ESTOP` |
| **Service** | `/drill/stop_all` | `std_srvs/srv/Trigger` | Bezpieczne zatrzymanie wszystkich napędów (`STOP`) |
| **Action** | `/drill/execute_cycle` | `drill_control/action/DrillCycle` | Automatyczny cykl: `BTS START` $\rightarrow$ `BTS FORWARD` $\rightarrow$ posuw $\rightarrow$ rewers i powrót $\rightarrow$ `STOP` |

---

## Sterowanie padem (Teleoperacja i bezpieczeństwo)

Węzeł `joy_teleop_node` stosuje wyzwalanie zboczowe (wysyła komendę UART wyłącznie przy zmianie stanu, nie zalewając magistrali) oraz wymaga trzymania przycisku bezpieczeństwa (**Deadman Switch**):

| Przycisk / Oś (domyślnie) | Akcja | Komenda UART | Wymaga `LB` (Deadman)? |
| :--- | :--- | :--- | :---: |
| **`B`** (czerwony) | Zatrzymanie awaryjne | `ESTOP` | **Nie** (działa zawsze) |
| **`X`** (niebieski) | Zatrzymanie wszystkich osi i wiertła | `STOP` | **Nie** (działa zawsze) |
| **`LB`** (lewy bumper) | Przycisk bezpieczeństwa (puszczenie = `STOP`) | `STOP` (przy puszczeniu) | — |
| **`Start`** | Odblokowanie mostka BTS7960 (kasuje `ESTOP`) | `BTS START` | Tak |
| **`Back / Select`** | Zatrzymanie silnika wiertła | `BTS STOP` | Tak |
| **`A`** (zielony) | Obroty wiertła w przód (wiercenie) | `BTS FORWARD` | Tak |
| **`Y`** (żółty) | Obroty wiertła wstecz (wycofanie) | `BTS REVERSE` | Tak |
| **`RB`** (prawy bumper) | Uruchomienie automatycznego cyklu `DrillCycle` | Sekwencja akcji | Tak |
| **Lewa gałka (góra/dół)** | Ruch osi 1 (posuw główny) | `AXIS1 UP` / `DOWN` / `STOP` | Tak |
| **Prawa gałka (góra/dół)** | Ruch osi 2 (posuw pomocniczy) | `AXIS2 UP` / `DOWN` / `STOP` | Tak |

Mapowanie można dostosować w pliku `config/joy_teleop.yaml`.

---

## Specyfikacja protokołu ICD_DRILL v1.0 (19 komend)

Każda ramka kończy się pojedynczym znakiem nowej linii `\n` (`0x0A`). Sterownik odrzuca wszelkie komendy spoza poniższej listy 19 dozwolonych instrukcji:

* **Napęd wiertła (BTS7960):** `BTS START`, `BTS FORWARD`, `BTS REVERSE`, `BTS STOP`
* **Oś 1 (posuw główny):** `AXIS1 UP`, `AXIS1 DOWN`, `AXIS1 STOP`
* **Oś 2 (posuw pomocniczy):** `AXIS2 UP`, `AXIS2 DOWN`, `AXIS2 STOP`
* **Bezpieczeństwo i zatrzymanie:** `STOP`, `ESTOP`
* **Watchdog komunikacyjny:** `PING` (odpowiedź `PONG`), `WATCH ON`, `WATCH OFF`
* **Telemetria i diagnostyka:** `STATUS`, `LIMITS`, `TEST`, `HELP`
