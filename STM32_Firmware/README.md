# STM32 Firmware (example)

This folder contains example STM32 firmware files (C) using HAL libraries. It's a template — adapt ADC channels, timers, and UART settings to your board (e.g., STM32F103, STM32F4 series).

**How to use**
1. Create a new MCU project in STM32CubeIDE (choose your MCU).
2. Add the `Src/` and `Inc/` files from this folder to your project.
3. Configure ADC channels for sensors, UART (e.g., USART2) at 115200, and a timer for periodic sampling.
4. Connect an ESP8266/ESP32 to a UART (or use an AT‑command interface) or use an on‑board Wi‑Fi chip.

**Data format (sent as ASCII JSON over UART to Wi‑Fi module):**
```
{"pH":7.12,"turbidity":3.4,"temp":24.6,"do":6.2}
```
