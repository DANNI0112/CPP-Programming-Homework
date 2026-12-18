# 26程设-周15-课后2

# 26程设-周15-课后2 通用排序工具

## 题目描述

请实现一组排序函数模板，将 `std::vector` 中的元素按升序或降序原地排列。

**作答说明**：本题的主函数 `main` 已作为可见依赖文件 `main.cpp` 给出，它会读取待排序数据并 `#include "sortkit.hpp"` 调用下述函数模板。**你的作答文件是头文件 `sortkit.hpp`**，需定义：

1. `template <typename T> void sortValues(std::vector<T>& v, bool descending);`
   当 `descending` 为 `false` 时按升序排序，为 `true` 时按降序排序；元素之间用 `<` 比较，相等元素的先后顺序不作要求。
2. `template <typename T> void sortValues(std::vector<T>& v);`
   按升序排序，效果等同于 `sortValues(v, false)`。

主程序行为如下：

* 第一行读入 `type n dir`：`type` 为 `int` 或 `string`，`n` 为元素个数，`dir` 为方向（0 表示升序，1 表示降序）。
* 合法性要求：$1 \le n \le 1000$，`dir` 只能为 0 或 1，`type` 只能为 `int` 或 `string`；否则输出一行 `Invalid input` 并结束。
* `type == "int"`：读入 $n$ 个整数存入 `std::vector<int>`；`dir == 0` 时调用 `sortValues(v)`，`dir == 1` 时调用 `sortValues(v, true)`；最后在一行内输出排序后的元素，元素之间用一个空格分隔。
* `type == "string"`：读入 $n$ 个单词存入 `std::vector<std::string>`；按 `dir` 调用 `sortValues(words)` 或 `sortValues(words, true)`；最后在一行内输出排序后的单词，单词之间用一个空格分隔。

## 输入格式

第一行为 `type n dir`，用空格分隔。第二行为 $n$ 个整数或 $n$ 个单词（由 `type` 决定），用空白分隔。

## 输出格式

输出一行排序后的 $n$ 个元素，元素之间用一个空格分隔，行末换行；非法输入时输出 `Invalid input`。

## 样例 1

### 输入样例

```
int 5 0
5 1 9 3 3
```

### 输出样例

```
1 3 3 5 9
```

## 样例 2

### 输入样例

```
string 5 1
pear apple zebra banana apple
```

### 输出样例

```
zebra pear banana apple apple
```

## 样例 3

### 输入样例

```
string 4 0
pear apple zebra banana
```

### 输出样例

```
apple banana pear zebra
```



