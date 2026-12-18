# 26程设-周15-课堂2

# 26程设-周15-课堂2 定容循环队列模板

## 题目描述

请实现一个支持任意元素类型的定容循环队列类模板，容量由非类型模板形参在编译期确定。

**作答说明**：本题的主函数 `main` 已作为可见依赖文件 `main.cpp` 给出，它会读取操作序列并 `#include "ringqueue.hpp"` 使用下述类模板。**你的作答文件是头文件 `ringqueue.hpp`**，需定义：

```cpp
template <typename T, int N>
class RingQueue
```

其中 `T` 为元素类型，`N` 为队列容量（主程序只实例化 $1 \le N \le 6$）。类需提供下列公有成员函数：

| 成员函数 | 含义 |
|---|---|
| `RingQueue();` | 构造空队列 |
| `bool empty() const;` | 队列为空时返回 `true` |
| `bool full() const;` | 队列已满时返回 `true` |
| `int size() const;` | 返回当前元素个数 |
| `void enqueue(const T& value);` | 将 `value` 插入队尾；队列已满时抛出 `std::overflow_error` |
| `T dequeue();` | 删除并返回队首元素；队列为空时抛出 `std::underflow_error` |
| `T front() const;` | 返回队首元素但不删除；队列为空时抛出 `std::underflow_error` |

队列按先进先出顺序工作，出队后空出的位置应能被后续入队再次使用（容量固定为 `N`，不动态增长）。模板的成员函数定义需要让包含该头文件的 `main.cpp` 在实例化时可见。

主程序行为如下：

* 第一行读入 `type cap m`：`type` 为 `int` 或 `string`，`cap` 为容量，`m` 为操作条数。
* 合法性要求：`type` 只能是 `int` 或 `string`，$1 \le cap \le 6$，$m \ge 0$；否则输出一行 `Invalid input` 并结束。
* 随后 $m$ 条操作，每条为下列之一：
  * `E v`：入队一个 `T` 类型的值 `v`（`int` 或字符串）。成功时无输出；队列已满时捕获 `std::overflow_error` 并输出一行 `full`。
  * `D`：出队。成功时输出出队值；队列为空时输出一行 `empty`。
  * `F`：查看队首。成功时输出队首值；队列为空时输出一行 `empty`。
  * `S`：输出一行当前元素个数。
  * 其它操作：输出一行 `Invalid op`。
* 主程序通过 `std::overflow_error` 与 `std::underflow_error` 区分满/空异常；若抛出其它异常，主程序会输出 `error`。

## 输入格式

第一行为 `type cap m`，用空格分隔。随后 $m$ 行操作，每行格式为 `E v`、`D`、`F` 或 `S`。

## 输出格式

按题目描述输出各操作的结果，每项结果占一行；成功的 `E` 操作不输出内容。

## 样例 1

### 输入样例

```
int 3 10
E 4
E 7
E 9
E 1
D
F
S
D
E 5
F
```

### 输出样例

```
full
4
7
2
7
9
```

## 样例 2

### 输入样例

```
string 2 9
E pear
E apple
E zebra
D
E kiwi
F
S
D
D
```

### 输出样例

```
full
pear
apple
2
apple
kiwi
```

## 样例 3

### 输入样例

```
int 1 7
S
E 10
E 20
D
F
D
F
```

### 输出样例

```
0
full
10
empty
empty
empty
```



