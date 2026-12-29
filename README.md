# ESP-FLUTTER
Modular bionic ornithopter built around a **Seeed Studio XIAO ESP32-C3**, coreless digital micro servos, **1.5 mm** pultruded carbon-fiber rods, **36 SWG** enameled copper wire, and 1S LiPo power.
## Hardware & Pinout (Bench Test)
- **MCU:** Seeed Studio XIAO ESP32-C3
- **Left Wing Servo:** D0 (GPIO 2)
- **Right Wing Servo:** D1 (GPIO 3)
## Build & Upload (PlatformIO)
1. Open this folder in **VS Code** with the **PlatformIo IDE** extension installed.
2. Compile, flash, and monitor:
   ```bash
   pio run -t upload
   pio device monitor -b 115200
   ```