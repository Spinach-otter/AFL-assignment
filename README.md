# 软件分析与验证前沿 - AFL 核心模块分析实践

## 1. 提交说明
本仓库仅包含小组针对 AFL 工具 **Input Mutation (输入变异)** 模块修改的核心源码及验证证据。完整 AFL 源码未包含在内。

## 2. 文件清单
* **afl-fuzz.c**: 修改后的核心源文件。
    - 在 `bitflip` 阶段入口处添加了日志埋点。
    - 在 `havoc` 阶段入口处添加了日志埋点。
    - 在 `splice` 阶段入口处添加了日志埋点。
* **vulnerable.c**: 自构建的层级验证目标程序（用于触发不同阶段的变异）。
* **debug.log**: 实际运行捕捉到的变异流程日志（包含从 000 -> A00 -> AF0 -> Splicing 的完整过程）。

## 3. 实验环境
* Environment: Windows 11 WSL2 (Ubuntu)
* Compiler: gcc / afl-gcc