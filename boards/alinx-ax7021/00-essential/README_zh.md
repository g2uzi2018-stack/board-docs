# AX7021 必要资料

这个目录只留研发开板最常用的 PDF。本地原始包约 9.4 GB，这里压到约 11 MB。

## 资料与适用版本

| 文件 | 用途与版本 |
|---|---|
| [AX7021B 开发板用户手册](AX7021B开发板用户手册.pdf) | B 版整板及 AC7021B 核心板说明（2025-06 导出）|
| [AX7021B 底板原理图](AX7021B底板原理图.pdf) | B 版网口、HDMI、USB、扩展座（2022-11）。用户手册列出 JL2121，原理图第 5、8–11 页同时标有 JL2121 和 RTL8211F，PHY 型号以实物丝印为准 |
| [AC7021 核心板原理图](AC7021核心板原理图.pdf) / [PCB 图](AC7021核心板PCB图.pdf) | 图纸标注为 AC7021，查 AC7021B 时请对照 B 版用户手册第二章 |
| [AC7021 尺寸结构](AC7021尺寸结构.pdf) / [AX7021 尺寸结构](AX7021尺寸结构.pdf) | 2017 版结构尺寸 |
| [AX7021 底板原理图（旧版）](AX7021底板原理图_旧版.pdf) | 非 B 版底板对照，网口 PHY 标为 KSZ9031RNX |
| [SD 卡恢复出厂状态](SD卡恢复出厂状态.pdf) | 2018 年的恢复步骤，镜像列表含 AX7021，未列 AX7021B |

**不要**用 2017 课程 zip 里的旧 Vivado 工程对接 2023.1。工具链与例程一律跟 [AX7021B_2023.1](https://github.com/alinxalinx/AX7021B_2023.1)。

## chip-datasheets/ 里有什么

| 文件 | 芯片 |
|---|---|
| [DS187](chip-datasheets/ds187-XC7Z010-XC7Z020-Data-Sheet.pdf) | XC7Z010 / XC7Z020 电气与时序特性（2012 年预发布版）|
| [DS190](chip-datasheets/ds190-Zynq-7000-Overview.pdf) | Zynq-7000 总览 |
| [KSZ9031RNX](chip-datasheets/KSZ9031RNX.pdf) | 旧版底板千兆 PHY 参考，实物型号以对应原理图和丝印为准 |
| [W25Q256FV](chip-datasheets/W25Q256FV.pdf) | QSPI Flash |
| [CP2102](chip-datasheets/cp2102.pdf) | USB-UART |

UG585、UG865 的检索入口见[官方与参考链接](../01-links/LINKS.md)。

## 开板最小路径

1. 查 AX7021B 用户手册的电源、JTAG 和串口说明。第 23 页表 2-11-1 列出 SW1 的三种启动模式（JTAG / QSPI Flash / SD 卡）。eMMC 存储见第 16 页。
2. 对照底板原理图确认 5 路网口与扩展座引脚。
3. 按官方 `AX7021B_2023.1` 跑第一个 LED / UART / 单网口例程。
4. 再碰多网口、HDMI、摄像头 / AD 扩展模块。

## 来源

本地精简自：`学习资料/黑金/AX7021_2017/`（已去重）。  
官方更新请以 ALINX GitHub / ReadTheDocs 为准。
