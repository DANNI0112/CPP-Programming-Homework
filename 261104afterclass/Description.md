# 26程设-周11-课后4

## 题目描述

在 `Date.cpp` 中实现 `Date` 类的全部 12 个成员函数，补全日期抽象数据类型（ADT）的操作：

| 成员函数 | 功能 |
| --- | --- |
| `bool Set(int y, int m, int d)` | 若 $1900 \le y \le 2100$ 且该年该月确有 `d` 日，则设置日期并返回 `true`；否则不修改对象，返回 `false` |
| `int getYear() const` | 返回年份 |
| `int getMonth() const` | 返回月份 |
| `int getDay() const` | 返回日 |
| `bool isLeapYear() const` | 返回所在年份是否为闰年 |
| `int dayOfYear() const` | 返回这一天是当年的第几天（1 月 1 日为第 $1$ 天） |
| `int dayOfWeek() const` | 返回星期几：$0$ 表示星期日，$1$ 表示星期一，……，$6$ 表示星期六 |
| `void Increment()` | 变为后一天 |
| `void Decrement()` | 变为前一天 |
| `Date addDays(int n) const` | 返回 $n$ 天之后的日期（$n < 0$ 表示 $-n$ 天之前），不修改对象自身 |
| `int diffDays(const Date& other) const` | 返回自身减去 `other` 的天数；`other` 更晚时结果为负 |
| `std::string toString() const` | 返回 `YYYY-MM-DD` 格式字符串（月和日不足两位补 `0`） |

约定：

* 闰年判定：能被 $4$ 整除且不能被 $100$ 整除，或能被 $400$ 整除；
* $1900$ 年 $1$ 月 $1$ 日是星期一；
* 成员函数可直接访问同类其他对象的私有成员（如 `other.year`）。

## 输入格式

第一行一个整数 $q$（$1 \le q \le 100$），初始日期为 $2000$ 年 $1$ 月 $1$ 日。

接下来 $q$ 行，每行一个操作：

* `set y m d`：设置日期，成功输出 `OK`，失败输出 `Invalid date`；
* `print`：输出 `YYYY-MM-DD` 格式日期；
* `get`：输出年、月、日（空格分隔）；
* `info`：输出日期、星期英文、当年第几天及是否闰年；
* `inc` / `dec`：向前或向后移动 $1$ 天；
* `add n`：将当前日期修改为 $n$ 天之后；
* `peek n`：输出 $n$ 天之后的日期，当前日期不变；
* `diff y m d`：若日期合法输出当前日期减去该日期的天数，否则输出 `Invalid date`。

数据保证 `inc`、`dec`、`add`、`peek` 涉及的日期均在 $1900$ 年 $1$ 月 $1$ 日至 $2100$ 年 $12$ 月 $31$ 日之间，且 $|n| \le 80000$。

## 输出格式

按上述操作规则输出，具体格式见样例。

## 样例 1

### 输入样例

```
12
info
set 2024 2 29
info
set 2023 2 29
inc
print
add 365
info
peek -1000
diff 2000 1 1
dec
get
```

### 输出样例

```
2000-01-01 Saturday day=1 leap=yes
OK
2024-02-29 Thursday day=60 leap=yes
Invalid date
2024-03-01
2025-03-01 Saturday day=60 leap=no
2022-06-05
9191
2025 2 28
```

## 样例 2

### 输入样例

```
14
set 1900 1 1
info
set 2100 12 31
info
diff 1900 1 1
set 1900 1 1
diff 2100 12 31
add 73413
print
add -73413
print
set 2026 11 17
info
diff 2026 11 17
```

### 输出样例

```
OK
1900-01-01 Monday day=1 leap=no
OK
2100-12-31 Friday day=365 leap=no
73413
OK
-73413
2100-12-31
1900-01-01
OK
2026-11-17 Tuesday day=321 leap=no
0
```



