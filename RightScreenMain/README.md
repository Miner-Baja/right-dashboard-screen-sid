# LeftScreenMain

[English](README.md)

## What It Does

Shows a custom dash interface on the reflective LCD.

## Hardware Required

- ESP32-S3-RLCD-4.2 development board

## How to Run

1. Install the `esp32` board package and make [`examples/arduino/libraries/`](../../libraries/)
   available as your sketchbook `libraries` folder.
2. Select **ESP32S3 Dev Module** and set Flash Size **16MB**, Partition Scheme
   **16M Flash (3MB APP/9.9MB FATFS)**, PSRAM **OPI PSRAM**, USB CDC On Boot **Enabled**
   ([screenshot](../../../../docs/images/arduino-tools-configuration.png)).
3. Open `LeftScreenMain.ino` and upload.

## Expected Result

The display statically shows the left dash screen.

## Troubleshooting

None yet.
