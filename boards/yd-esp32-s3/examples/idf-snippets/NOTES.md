# ESP-IDF 片段提示

本目录只有说明。加载 ESP-IDF 环境后，将 `$IDF_PATH/examples/get-started/hello_world` 复制到工作目录，在副本根目录（含 `CMakeLists.txt`）执行。将下方的 `<串口>` 替换为本机 CH343 对应的设备节点。

如需打印 PSRAM 容量，先在 `main/CMakeLists.txt` 中将 `PRIV_REQUIRES spi_flash` 补为 `PRIV_REQUIRES spi_flash esp_psram`，再在 `main/hello_world_main.c` 中包含 `esp_psram.h`，打印 `esp_psram_get_size()` 的返回值（字节）。

```bash
idf.py set-target esp32s3  # 新副本首次配置
idf.py menuconfig         # 需要 PSRAM 时进入 Component config → ESP PSRAM
idf.py build
idf.py -p "<串口>" flash monitor
```

- 使用 PSRAM 时，在上述菜单启用外部 RAM，再进入 `SPI RAM config` 选择模式。N8R2 选 Quad，N8R8、N16R8 选 Octal。
- 板载 RGB 可参考 RMT/WS2812 例程（`led_strip`），使用 GPIO48。

串口优先走 CH343 对应设备节点；原生 USB 需另行配置 USB Serial/JTAG。
