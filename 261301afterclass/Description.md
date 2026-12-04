#  26程设-周13-课后1

# 自助终端的装配与拆卸


校园服务站的值班员耄耄要逐台检查自助终端。每台终端有供电和联网功能，还装有一个扫码器和一台打印机。耄耄为终端分配编号，在打印机里放好指定数量的纸，再检查终端的编号和电压。每台终端检查完就拆卸，工作台腾空后再检查下一台。请你帮耄耄补全终端类，让程序记录每台终端的装配、检查和拆卸过程。

## 作答要求

耄耄已在 `Modules.h` 中提供以下四个类。它们会在构造和析构时自动输出日志。

| 类 | 构造方式 | 构造日志 | 析构日志 |
|---|---|---|---|
| `PowerUnit`（供电） | 默认构造 | `ON POWER` | `OFF POWER` |
| `NetworkUnit`（联网） | 传入终端编号 `id` | `ON NETWORK id` | `OFF NETWORK id` |
| `Scanner`（扫码器） | 默认构造 | `ON SCANNER` | `OFF SCANNER` |
| `Printer`（打印机） | 传入纸张数 `sheets` | `ON PRINTER sheets` | `OFF PRINTER` |

请在 `Terminal.h` 的作答区定义 `Terminal` 类：

1. 按 `PowerUnit`、`NetworkUnit` 的顺序公有继承这两个基类，按 `Scanner`、`Printer` 的顺序声明私有成员对象。
2. 实现公有构造函数 `Terminal(int id, int sheets)`。用成员初始化列表把 `id` 传给 `NetworkUnit`，把 `sheets` 传给打印机；在构造函数体内输出 `ON TERMINAL id`。
3. 实现公有析构函数 `~Terminal()`，在函数体内输出 `OFF TERMINAL id`。构造和析构时都可以用继承来的 `deviceId()` 取得编号。各基类和成员对象负责输出自己的日志。

## 输入格式

第一行是一个整数 `t`，表示待检查的终端台数。接下来 `t` 行，每行两个整数 `id sheets`，分别表示一台终端的编号和打印机中放入的纸张数。

## 输出格式

按输入顺序逐台输出日志，每条日志占一行。每台终端构造完成后，给定程序会输出一行 `CHECK id 5V`，随后该终端开始析构。

## 样例 1

输入：

```text
1
7 4
```

输出：

```text
ON POWER
ON NETWORK 7
ON SCANNER
ON PRINTER 4
ON TERMINAL 7
CHECK 7 5V
OFF TERMINAL 7
OFF PRINTER
OFF SCANNER
OFF NETWORK 7
OFF POWER
```

7 号终端先构造两个基类，再构造扫码器和打印机，最后执行自己的构造函数体。检查结束后按相反顺序拆卸。

## 样例 2

输入：

```text
2
12 0
3 5
```

输出：

```text
ON POWER
ON NETWORK 12
ON SCANNER
ON PRINTER 0
ON TERMINAL 12
CHECK 12 5V
OFF TERMINAL 12
OFF PRINTER
OFF SCANNER
OFF NETWORK 12
OFF POWER
ON POWER
ON NETWORK 3
ON SCANNER
ON PRINTER 5
ON TERMINAL 3
CHECK 3 5V
OFF TERMINAL 3
OFF PRINTER
OFF SCANNER
OFF NETWORK 3
OFF POWER
```

12 号终端的打印机里放了 0 张纸，所以装配时输出 `ON PRINTER 0`。12 号终端拆完后才开始装配 3 号终端。


