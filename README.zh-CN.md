# SAMP-API

> 本仓库 fork 自 [BlastHackNet/SAMP-API](https://github.com/BlastHackNet/SAMP-API)。

**A library for interacting with functions, classes and structures of SA-MP client**（用于操作 SA-MP 客户端函数、类与结构的 C++ 库）。

[English](README.md) | 简体中文

SAMP-API 是面向 32 位 Windows SA-MP 客户端（`samp.dll`）的 C++ 封装库。它通过按版本区分的命名空间、函数地址和紧凑类布局，暴露客户端类、结构体、函数与全局变量，让插件或模组无须自行硬编码偏移量即可操作客户端。

本 fork 保留原有 API，并支持下列七个客户端版本。移植过程使用实际 DLL 的反汇编、地址表、注册表和编译期布局断言进行核对。

## 支持的客户端版本

| 客户端版本 | API 目录 | C++ 命名空间 | 命令处理函数 | RPC 包装函数 |
| --- | --- | --- | ---: | ---: |
| 0.3.7-R1 | `include/sampapi/0.3.7-R1` | `sampapi::v037r1` | 24 | — |
| 0.3.7-R2 | `include/sampapi/0.3.7-R2` | `sampapi::v037r2` | 24 | — |
| 0.3.7-R3 | `include/sampapi/0.3.7-R3` | `sampapi::v037r3_0` | 26 | 133 |
| 0.3.7-R3-1 | `include/sampapi/0.3.7-R3-1` | `sampapi::v037r3` | 26 | 133 |
| 0.3.7-R4 | `include/sampapi/0.3.7-R4` | `sampapi::v037r4` | 26 | 133 |
| 0.3.7-R5 | `include/sampapi/0.3.7-R5-1` | `sampapi::v037r5` | 26 | 133 |
| 0.3.DL | `include/sampapi/0.3.DL-1` | `sampapi::v03dl` | 26 | 133 |

为了保持与原 SAMP-API 的源代码兼容性，目录名 `R5-1` 和 `DL-1` 被保留；它们分别对应 open.mp 启动器附带的 0.3.7-R5 与 0.3.DL 客户端。`v037r3` 同样是原 R3-1 API 使用的命名空间；没有后缀的 0.3.7-R3 客户端改用 `v037r3_0`，以免破坏既有命名空间。

R1 与 R2 的 RPC 注册代码经过了保护处理，因此这两个版本有意不提供 `RPCHandlers` 包装函数。

## 构建

客户端是 32 位程序，请配置 **Win32** 构建。需要 Visual Studio C++ 工具链和 CMake（本仓库使用 MSVC 与 `cmake` 4.x 完成构建）：

```powershell
cmake -S . -B build -A Win32
cmake --build build --config Release
```

使用 Visual Studio 生成器时，库文件输出到 `build/Release/sampapi.lib`。`include/sampapi/` 下的公开头文件涵盖所有受支持版本；自动生成的汇总头文件会包含全部七个版本树。

## 快速示例

包含你目标客户端版本对应的头文件，并使用对应命名空间：

```cpp
#include "sampapi/0.3.7-R5-1/CNetGame.h"

sampapi::v037r5::CNetGame* netGame = sampapi::v037r5::RefNetGame();
```

所有地址和布局都与版本绑定，请不要将某个版本命名空间中的类与另一个版本的 `samp.dll` 混用。

## 验证

移植过程中已对七个 DLL 进行静态核对：DLL 指纹、包装函数/全局变量地址、命令与 RPC 注册表、调用约定栈清理、类布局，以及使用 MSVC x86 编译的 5,123 条 `sizeof`/`offsetof` 断言。开发期间最后一轮运行的结果为 41 checks passed, 0 failed。

验证脚本、生成的清单和详细审计报告刻意不纳入本仓库；它们属于开发期间的验证产物。静态检查不会启动客户端，也不能证明运行行为。已知缺口见下方的覆盖范围与限制。

## 本 fork 的主要改动

* 新增 **0.3.7-R2、0.3.7-R3 和 0.3.7-R4** 的完整版本树，包括独立命名空间、头文件、包装函数、命令表、布局和 CMake 构建配置。
* 修正 R1、R3-1、R5、DL 中 **51 处映射函数/全局变量地址**，包括函数互换（`ApplyKeys`/`UpdateKeys`、`Detach`/`Restore`、`SetRotation`/`ForceRotation`、`ResetLabelPool`/`ResetActorPool`）、指向函数内部的地址以及相似函数误判。
* 修正紧凑布局和缺失字段，包括 `CDialog` 尾部存储、`CFonts` 字符高度字段、R1 `CLocalPlayer` 头部状态、DL `CGame` 检查点顺序、DL `CRemotePlayer` 填充及相关成员。
* 修正此前暴露的 ABI 签名，包括 `InputHandler::WindowProc`、`CRemotePlayer::Update(PassengerData*)`、`CPlayerPool::GetAt` 及相关包装函数。
* 新增 R1 `CFont` 包装，并修正 DL `CFont` 的 vtable 常量。
* 修正 R1 `Commands::DrawNameTagStatus` 地址，补上 DL 缺失的 `Commands::ToggleHUDScaleFix`。
* 将 DL `RPCHandlers::ScrTextDrawSetString` 修正为 RPC id `0x69` 实际注册的处理函数地址。
* 为 R3 和 R4 补全 133 个经过验证的 RPC 处理函数包装，并根据二进制核对命令与 RPC 注册表。
* 最终复核中，通过比较源码函数指针类型与二进制的 `ret` 栈清理指令，修正了九处剩余包装函数 ABI 签名：
  - R1 `CMenu::CMenu`（补回 `nColumns` 参数）；
  - R2 `CGame::CreateObject`、`CObject::CObject` 和 `CRemotePlayer::Spawn`（移除不存在的栈参数）；
  - DL `CCustomModels::CCustomModels`（无设备参数）、`CDownloadWindow::Show`（接收计数参数）、`CDownloadWindow::AddEntry`（接收末尾的详情参数）、`CMenu::CMenu`（补回标题参数）以及 `CMenuPool::Create`（在 id 之后补回标题参数）。
* 最终复核补充的类型修正：R2 `CPed::CPed` 的玩家编号参数改为 `unsigned char`（R2 构造函数按单字节读取）；R1 `CPed::GetBonePosition` 的骨骼索引参数改为 `unsigned int`；所有版本的 `CObjectEdit` 构造函数指针转换返回类型改为 `void`。
* 修复宿主工程的 Windows SDK 兼容性：将 R1/R2 各版本目录下的 `RPC.h` 改名为 `SampRPC.h`，避免版本目录加入 include path 后遮蔽系统 `<rpc.h>`；并在 R2 `CNetGame.h` 中补上缺失的 `RefNetGame()` 声明。

## 覆盖范围与限制

R1 和 R2 含有代码保护器，部分函数与全局变量无法在静态分析中唯一判定。对于 R2，这些条目被有意省略，而不是填入猜测的地址。R1/R2 的 RPC 注册函数同样受到保护，因此不提供 `RPCHandlers` 包装。

部分 R2 布局成员未出现在上游映射中，因此被视为推断值；它们的偏移由相邻已验证锚点和嵌入类型大小约束，并不作为独立的二进制验证字段呈现。

验证过程是静态的，不会启动游戏，也不会把包装库注入运行中的 `samp.dll`。开发期间的 ABI 审计中，有 126 个间接/受保护包装路径无法仅凭包装函数入口恢复。

原项目没有暴露不相关的 DXUT/RakNet 辅助类，本 fork 同样不包含这些 API。

## 来源与许可证

SAMP-API 最初由 BlastHack/LUCHARE 及贡献者创建。跨版本偏移与布局验证数据使用 [immediate365/samp-offset-map](https://github.com/immediate365/samp-offset-map)（MIT）、七个 open.mp 启动器 DLL 以及 `reverse-samp` 重建源码进行了核对。本仓库继续使用 MIT 许可证，详见 `LICENSE`。
