# 26程设-周11-课堂1

## 题目描述

编写程序，使用 `cin` / `cout` 完成输入输出，按行统计字符并找出最长的一行：

1. 读入整数 $n$，随后读入 $n$ 行文本（每行可能包含空格，行首、行尾均可能有空格）；
2. 使用范围 `for` 配合 `auto` 遍历每行字符串，统计该行中英文字母、数字、空格与其他字符的个数并输出；
3. 在全部 $n$ 行结束后，输出其中长度最长的一行原文。

约定：

* 使用 `cin` / `cout` 完成输入输出，不要使用 `scanf` / `printf`；
* 字符分类按标准库 `<cctype>` 中的 `isalpha`、`isdigit`、空格 `' '` 及其他字符划分；
* 若有多行长度并列最长，输出其中**最先出现**的一行；
* 提示：`cin >> n` 后输入缓冲区仍留有换行符，紧接着调用 `getline` 前需先用 `cin.ignore()` 清除该换行符。

## 输入格式

第一行一个整数 $n$（$1 \le n \le 100$）。

接下来 $n$ 行，每行是一个长度在 $1 \sim 200$ 之间的字符串，只包含可见 ASCII 字符和空格。

## 输出格式

输出 $n + 1$ 行：

* 前 $n$ 行中的第 $i$ 行输出第 $i$ 行文本的统计结果：

```
Line i: letters=a digits=b spaces=c others=d
```

* 第 $n + 1$ 行输出最长行的原文：

```
Longest: <最长行原文>
```

## 样例 1

### 输入样例

```
3
Hello World 2026
C++11: auto & constexpr!
sysu
```

### 输出样例

```
Line 1: letters=10 digits=4 spaces=2 others=0
Line 2: letters=14 digits=2 spaces=3 others=5
Line 3: letters=4 digits=0 spaces=0 others=0
Longest: C++11: auto & constexpr!
```

## 样例 2

### 输入样例

```
4
abcd
1234
a b 
!!!!
```

### 输出样例

```
Line 1: letters=4 digits=0 spaces=0 others=0
Line 2: letters=0 digits=4 spaces=0 others=0
Line 3: letters=2 digits=0 spaces=2 others=0
Line 4: letters=0 digits=0 spaces=0 others=4
Longest: abcd
```



