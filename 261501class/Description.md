# 26程设-周15-课堂1

# 26程设-周15-课堂1 通用极值与序列统计

## 题目描述

请实现一组函数模板：求两个值的最大值、求数组的最大值/最小值/总和，并支持对 C 风格字符串按字典序取较大者。

**作答说明**：本题的主函数 `main` 已作为可见依赖文件 `main.cpp` 给出，它会读取若干查询并 `#include "tools.hpp"` 调用下述函数。**同学们的作答文件是头文件 `tools.hpp`**，需完整定义下列函数模板及特化（函数名、参数与返回类型必须与要求一致）：

1. `template <typename T> T maxValue(const T& a, const T& b);`
   返回 `a`、`b` 中较大者（用 `<` 比较）；两者相等时返回 `a`。
2. `maxValue` 针对 `T = const char*` 的显式特化：
   按字符串内容的字典序比较两个 C 风格字符串，返回较大者；相等时返回 `a`。
3. `template <typename T> T maxValue(const T* arr, int n);`
   返回长度为 `n`（$n \ge 1$）的数组中的最大元素。
4. `template <typename T> T minValue(const T* arr, int n);`
   返回数组中的最小元素。
5. `template <typename T> T sumValue(const T* arr, int n);`
   按数组顺序返回元素之和（累加初值取 `T()`）。

主程序的行为如下：

* 第一行读入查询个数 $q$（$1 \le q \le 200$）。
* 每个查询以字符 `P` 或 `A` 开头：
  * `P <类型> <a> <b>`：类型为 `int`、`double` 或 `cstr`（C 风格字符串，对应模板实参 `const char*`）。`int` 查询调用 `maxValue<int>(a, b)`；`double` 查询调用 `maxValue(a, b)`（由实参推断模板实参）；`cstr` 查询读入两个单词到字符数组，调用 `maxValue<const char*>(a, b)`。每次 `P` 查询输出一行结果。
  * `A <类型> <n> <v1> ... <vn>`：类型为 `int` 或 `double`（$1 \le n \le 1000$）。读入数组后依次输出三行 `max=…`、`min=…`、`sum=…`。
* 输出 `double` 时固定保留两位小数。
* 若 $q$ 越界、查询标记或类型非法、`n` 越界或数据读取失败，输出一行 `Invalid input` 并立即结束（此前已产生的输出保留）。

## 输入格式

第一行为整数 $q$。随后 $q$ 个查询，每个查询占一行或按空白分隔，格式见题目描述。`cstr` 查询中的单词长度不超过 100。

## 输出格式

按题目描述输出各查询的结果；非法输入时输出 `Invalid input` 并停止。

## 样例 1

### 输入样例

```
6
P int 12 7
P double 3.5 2.25
P cstr pear apple
A int 5 4 -1 9 9 3
A double 4 1.5 -2.5 0.0 1.5
A int 1 -7
```

### 输出样例

```
12
3.50
pear
max=9
min=-1
sum=24
max=1.50
min=-2.50
sum=0.50
max=-7
min=-7
sum=-7
```

## 样例 2

### 输入样例

```
8
P int -5 -3
P int 8 8
P double -0.5 -2.0
P double 4.25 4.25
P cstr zebra zebra
P cstr Apple apple
A int 6 100 -100 0 50 -50 25
A double 3 0.1 0.2 0.3
```

### 输出样例

```
-3
8
-0.50
4.25
zebra
apple
max=100
min=-100
sum=25
max=0.30
min=0.10
sum=0.60
```

## 样例 3

### 输入样例

```
2
P int 7 3
P char a b
```

### 输出样例

```
7
Invalid input
```

样例 3 中第二个查询的类型 `char` 非法，因此先输出第一个查询的结果 `7`，再输出 `Invalid input` 并停止。


