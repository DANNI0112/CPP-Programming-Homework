# 26程设-周15-课后4

# 26程设-周15-课后4 类型感知最大值追踪器

## 题目描述

请实现一个类模板，用于在多次 `update` 后返回最大值，并通过类模板特化让不同元素类型的比较方式符合语义：普通值按 `<` 比较，指针按所指对象的值比较，C 风格字符串按字典序比较。

**作答说明**：本题的主函数 `main` 已作为可见依赖文件 `main.cpp` 给出，它会读取数据并 `#include "maxtracker.hpp"` 实例化下述类模板。**你的作答文件是头文件 `maxtracker.hpp`**，需定义主模板：

```cpp
template <typename T>
class MaxTracker
```

提供公有成员函数：

| 成员函数 | 含义 |
|---|---|
| `MaxTracker();` | 构造空的追踪器 |
| `void update(const T& value);` | 记录一个候选值 |
| `T best() const;` | 返回已记录的最大值；若有多个相同的最大值，返回最先记录的那个 |

要求：

* 对一般类型 `T`，按 `<` 比较大小。
* 对 C 风格字符串（`const char*`），必须按字符串内容的字典序比较，不能直接比较指针地址；`best()` 返回最大字符串的指针。
* 对指针类型（如 `int*`、`double*`），必须比较指针所指向的值，`best()` 返回指向最大元素的指针，不能直接比较指针地址。
* 需要通过类模板的特化实现上述行为，使主程序对 `MaxTracker<int>`、`MaxTracker<const char*>`、`MaxTracker<int*>`、`MaxTracker<double*>` 的实例化都能正确编译并给出正确结果。
* 模板与特化的定义需要让包含该头文件的 `main.cpp` 在实例化时可见。

主程序行为如下：

* 第一行读入 `type n`：`type` 为 `int`、`cstr`（C 风格字符串，对应 `const char*`）、`ptr` 或 `dptr`，`n` 为数据个数。
* 合法性要求：$1 \le n \le 1000$，`type` 只能为 `int`、`cstr`、`ptr`、`dptr`；否则输出一行 `Invalid input` 并结束。
* 随后读入 $n$ 个数据并依次调用相应实例的 `update`，最后输出一行最大值：
  * `int`：使用 `MaxTracker<int>`，数据为整数。
  * `cstr`：使用 `MaxTracker<const char*>`，数据为单词（读入字符数组），输出最大单词。
  * `ptr`：使用 `MaxTracker<int*>`，数据为整数，将各整数的地址传入，输出 `*best()`。
  * `dptr`：使用 `MaxTracker<double*>`，数据为实数，将各实数的地址传入，输出 `*best()`（固定保留两位小数）。

## 输入格式

第一行为 `type n`，用空格分隔。随后给出 $n$ 个整数、单词或实数（由 `type` 决定），用空白分隔；`cstr` 类型的单词长度不超过 100。

## 输出格式

输出一行最大值；`dptr` 类型固定保留两位小数；非法输入时输出 `Invalid input`。

## 样例 1

### 输入样例

```
int 5
4 9 2 9 7
```

### 输出样例

```
9
```

## 样例 2

### 输入样例

```
cstr 3
apricot apple avocado
```

### 输出样例

```
avocado
```

## 样例 3

### 输入样例

```
ptr 3
-5 12 7
```

### 输出样例

```
12
```



