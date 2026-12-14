# LeftScreenMain

## What It Does

Shows a custom dash interface on the reflective LCD.

## Hardware Required

- ESP32-S3-RLCD-4.2 development board

## Software Versions

- Arduino IDE 2.3.7
- `esp32` 3.3.6 (expressif)
- `lvgl` 9.6.0 (kisvegabor)

## How to Run

1. Install the `esp32` board package in Arduino via [Tools -> Board: -> Boards Manager -> Search 'esp32 espressif' -> INSTALL]
2. Install the `lvgl` library in Arduino via [Tools -> Manage Libraries -> Search 'lvgl kisvegabor' -> INSTALL]
3. Select **ESP32S3 Dev Module** and the correct COM Port the device is connected to
4. Set Flash Size **16MB**, Partition Scheme **16M Flash (3MB APP/9.9MB FATFS)**, PSRAM **OPI PSRAM**, USB CDC On Boot **Enabled**.
5. Open `RightScreenMain.ino` and upload.

## Expected Result

The display statically shows the left dash screen.

## Troubleshooting

None yet.
