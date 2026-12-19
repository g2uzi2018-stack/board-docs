# 示例说明

用 Arduino IDE 打开下表中的任一 `.ino`，板型选 **ESP32S3 Dev Module**，上传口选 **CH343** 对应串口。通过该口查看 `Serial` 日志时，关闭 `USB CDC On Boot`，串口监视器选 **115200**。容量信息只在启动时打印一次，错过可打开监视器后按 RST。

| 路径 | 作用 |
|---|---|
| [01_hello_serial](arduino/01_hello_serial/01_hello_serial.ino) | 打印芯片信息，随后每秒打印运行时间（ms） |
| [02_rgb_gpio48](arduino/02_rgb_gpio48/02_rgb_gpio48.ino) | WS2812 依次显示红、绿、蓝、熄灭，需 **Adafruit NeoPixel** 库 |
| [03_flash_psram_check](arduino/03_flash_psram_check/03_flash_psram_check.ino) | 打印 Flash / PSRAM 的字节数和 MiB（1 MiB = 1,048,576 字节）。先按[模组型号](../README.md#flash--psram-变体)配置，PSRAM 为 0 表示当前不可用 |
| [ESP-IDF 说明](idf-snippets/NOTES.md) | 基于 ESP-IDF 自带的 `hello_world` 工程操作 |
