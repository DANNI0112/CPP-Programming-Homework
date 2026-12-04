#  26程设-周13-课后4

# 温室设备巡检


校园温室的值班员耄耄正在巡检设备。传感器可以读取状态值，控制器可以把状态值清零，综合监测站两项都能做。耄耄的巡检程序有时只收到一台设备的引用，需要在运行时认出设备类型，再确认它能执行哪项操作。

## 作答要求

耄耄在 `Device.h` 中提供了设备类。`Device` 是共同基类；`Readable` 和 `Resettable` 分别提供 `read()` 和 `reset()`，并虚继承 `Device`。综合监测站同时继承这两个接口，读取和清零操作使用同一个状态值。

| 输入中的类别 | 具体类 | 支持读取 | 支持清零 |
|---|---|---|---|
| `SENSOR` | `Sensor` | 是 | — |
| `CONTROLLER` | `Controller` | — | 是 |
| `STATION` | `SmartStation` | 是 | 是 |

请在 `Inspection.cpp` 中实现 `Inspection.h` 已声明的四个函数：

| 函数 | 实现要求 |
|---|---|
| `showType` | 用 `typeid(device)` 与具体类的类型信息比较，输出该设备的类别。 |
| `showReading` | 用 `dynamic_cast` 把设备指针向下转换为 `const Readable*`。成功时读取状态值；得到空指针时输出 `UNSUPPORTED`。 |
| `resetDevice` | 用 `dynamic_cast` 把设备引用转换为 `Resettable&`。成功时清零；捕获 `std::bad_cast` 后输出 `UNSUPPORTED`。 |
| `serviceDevice` | 先从设备指针转换到 `Readable*`，再从这个指针侧向转换到 `Resettable*`。两次转换成功后，先记下原状态值，再清零。任一次转换失败时输出 `UNSUPPORTED`，设备状态保持原样。 |

## 输入格式

第一行是两个整数 `n q`，分别表示设备数和指令数。接下来 `n` 行，每行是 `type value`，给出设备类别和初始状态值。设备按出现顺序编号，从 1 开始。

再接下来 `q` 行，每行是一条指令，由操作名和设备编号 `id` 组成。

## 输出格式

每条指令输出一行。设备缺少执行指令所需的能力时，该行输出 `UNSUPPORTED`。

| 指令 | 执行成功时的输出 |
|---|---|
| `TYPE id` | `TYPE 类别`，例如 `TYPE STATION`。 |
| `READ id` | `VALUE 当前状态值`。 |
| `RESET id` | `OK`，并将状态值清零。 |
| `SERVICE id` | `SERVICED 清零前的状态值`，并将状态值清零。 |

## 样例 1

输入：

```text
3 9
SENSOR 18
CONTROLLER 4
STATION 27
TYPE 1
TYPE 2
TYPE 3
READ 2
RESET 1
RESET 2
SERVICE 1
READ 1
SERVICE 2
```

输出：

```text
TYPE SENSOR
TYPE CONTROLLER
TYPE STATION
UNSUPPORTED
UNSUPPORTED
OK
UNSUPPORTED
VALUE 18
UNSUPPORTED
```

2 号控制器支持清零，读取时会得到空指针。1 号传感器支持读取，清零时的引用转换会抛出异常。对 1 号执行 `SERVICE` 时，读取接口转换成功，侧向转换失败；它的状态值仍为 18。

## 样例 2

输入：

```text
2 8
STATION 24
STATION 31
READ 1
SERVICE 1
READ 1
READ 2
RESET 2
READ 2
SERVICE 2
TYPE 1
```

输出：

```text
VALUE 24
SERVICED 24
VALUE 0
VALUE 31
OK
VALUE 0
SERVICED 0
TYPE STATION
```

给 1 号监测站执行 `SERVICE` 时，记录下 24 后清零，2 号仍保留自己的状态值 31。2 号清零后，仍然可以执行 `SERVICE`，这次记录到的原值是 0。


