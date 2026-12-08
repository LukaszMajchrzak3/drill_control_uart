# `drill_control` (ROS 2 Humble — ASCII UART over USB / ICD_DRILL v1.0)

Paczka ROS 2 Humble do sterowania układem wiercącym opartym na mikrokontrolerze **STM32L432KCUx (Nucleo-L432KC)** i sterowniku silnika **BTS7960** za pomocą tekstowego protokołu **ASCII UART over USB** (`/dev/ttyACM0`, `115200 bps`, `8N1`, linie zakończone `\n`).

## Struktura repozytorium

```text
drill_control/
├── action/
│   └── DrillCycle.action           # Akcja automatycznego cyklu wiercenia
├── config/
│   ├── drill_params.yaml           # Parametry portu UART, watchdoga i telemetrii
│   └── joy_teleop.yaml             # Mapowanie przycisków i osi pada
├── docs/
│   └── ICD_DRILL_v1.0.md           # Specyfikacja 19 komend protokołu UART
├── launch/
│   ├── drill_bringup.launch.py     # Uruchomienie na fizycznym STM32 (/dev/ttyACM0)
│   └── drill_sim.launch.py         # Uruchomienie z wirtualnym emulatorem STM32
├── msg/
│   └── DrillStatus.msg             # Wiadomość telemetrii układu
├── scripts/
│   ├── setup_virtual_uart.sh       # Uruchomienie wirtualnego PTY STM32
│   ├── stm32_virtual_emulator.py   # Emulator firmware Nucleo-L432KC (19 komend)
│   └── test_uart_protocol.sh       # Automatyczny test integracyjny 19 komend
├── srv/
│   └── SendRawCommand.srv          # Serwis wysyłania pojedynczej komendy ICD
├── src/
│   ├── drill_driver_node.cpp       # Węzeł sterownika UART (POSIX termios)
│   └── joy_teleop_node.cpp         # Węzeł teleoperacji z deadman switchem
├── CMakeLists.txt
└── package.xml
```

## Budowanie w ROS 2 Humble

```bash
mkdir -p ~/ros2_ws/src
unzip drill_control_repo_uart-v2.zip -d ~/ros2_ws/src/
cd ~/ros2_ws
source /opt/ros/humble/setup.bash
colcon build --packages-select drill_control --symlink-install
source install/setup.bash
```

## Testowanie bez fizycznego sprzętu (wirtualny STM32)

1. **Szybki test protokołu (wszystkie 19 komend):**
   ```bash
   ros2 run drill_control test_uart_protocol.sh
   ```

2. **Pełna symulacja z węzłem `drill_driver_node`:**
   ```bash
   ros2 launch drill_control drill_sim.launch.py
   ```
   W drugim terminalu:
   ```bash
   source ~/ros2_ws/install/setup.bash
   ros2 topic echo /drill/status
   ros2 service call /drill/send_raw_command drill_control/srv/SendRawCommand "{command: 'TEST'}"
   ros2 action send_goal /drill/execute_cycle drill_control/action/DrillCycle "{feed_duration_sec: 2.0, retract_duration_sec: 2.0, use_axis2: false}"
   ```

## Uruchomienie na docelowym Nucleo-L432KC (`/dev/ttyACM0`)

```bash
sudo usermod -aG dialout $USER
ros2 launch drill_control drill_bringup.launch.py serial_port:=/dev/ttyACM0
```
