# ALINX AX7021 / AX7021B

以下规格对应黑金（ALINX）**AX7021B** 开发板，由 **AC7021B** 核心板和底板组成，采用工业级 Zynq-7000 SoC。非 B 版 AX7021 的底板原理图另列在[资料索引](00-essential/README_zh.md)中。

## 一眼规格

| 项目 | 内容 |
|---|---|
| SoC | XC7Z020-2CLG484I（双核 Cortex-A9 ≈767 MHz）|
| 逻辑 | 约 85K LC / 53.2K LUT / 220 DSP / 4.9 Mb BRAM |
| 内存 | 1 GB DDR3（2×512 MB）|
| 存储 | 256 Mbit QSPI + 8 GB eMMC + TF |
| 网络 | **5× 独立千兆 RJ45**（卖点）|
| 视频 | HDMI OUT 1080p60 |
| USB | 4× USB 2.0 + USB-UART + JTAG-USB |
| 扩展 | 2× 40-pin 2.54 mm（可接黑金双目/TFT/高速 AD 模块）|
| 供电 | 12 V / 3 A |
| 注意 | CLG484 **无 GTX** → 无硬核 PCIe / 高速收发器 |

## 目录

- [`00-essential/`](00-essential/README_zh.md) — 用户手册、底板/核心板原理图与尺寸、关键芯片手册
- [`01-links/`](01-links/LINKS.md) — 官方 2023.1 例程仓库、ReadTheDocs、产品页（大文件外链）
- [`examples/`](examples/EXAMPLES.md) — 官方例程名称索引

## 建议工具链

在 **Ubuntu 22.04** 虚拟机安装 Vivado / Vitis / PetaLinux **2023.1**（与官方 AX7021B_2023.1 对齐）。  
Debian 13 主机适合日常编辑与文档，不建议裸机硬装 Xilinx 工具。

## 本仓库刻意不收录

课程压缩包、CAD 源工程和工具安装包等详见[未收录资料说明](00-essential/SKIPPED.md)。
