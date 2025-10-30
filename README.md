# Smart Water Quality Monitoring System

**What it is:** A complete example project for measuring pH, turbidity, temperature, and dissolved oxygen using an STM32 microcontroller and sending data over Wi‑Fi (ESP8266/ESP32) to a Python Flask dashboard.

**Included:**
- `STM32_Firmware/` — example STM32 HAL C firmware (for STM32CubeIDE).
- `Dashboard/` — Flask web dashboard that receives readings and shows live charts (Chart.js).
- `Docs/` — simple block diagram and explanations.
- `LICENSE` — MIT.

**Assumptions chosen by author:**
- Dashboard: **Python (Flask)**
- Connectivity: **Wi‑Fi** using an **ESP8266/ESP32** module (AT or custom firmware).

See sub‑folders for usage instructions.
