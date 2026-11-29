# 26程设-周11-课后3

## 题目描述

课件中的 `sysu_cplus::Box` 类将 `length` 设为公有数据成员，客户端可以直接写入非法值从而破坏封装。请在 `Box.hpp` 中重新设计并实现 `sysu_cplus::Box` 类：

1. 将 `length` 与 `width` 均设为**私有**数据成员；
2. 提供如下 7 个公有成员函数，且所有不修改数据成员的函数必须声明为 `const`：

| 成员函数 | 功能 |
| --- | --- |
| `bool setLength(double len)` | `len >= 0` 时设置长度为 `len` 并返回 `true`；否则不修改对象，返回 `false` |
| `bool setWidth(double wid)` | `wid >= 0` 时设置宽度为 `wid` 并返回 `true`；否则不修改对象，返回 `false` |
| `bool scale(double k)` | `k > 0` 时将长度与宽度同时变为原来的 `k` 倍并返回 `true`；否则不修改对象，返回 `false` |
| `double getLength() const` | 返回长度 |
| `double getWidth() const` | 返回宽度 |
| `double getArea() const` | 返回面积（长度 × 宽度） |
| `double getPerimeter() const` | 返回周长（2 ×（长度 + 宽度）） |

约定：

* 成员函数可直接定义在类内（隐式内联），若在头文件中于类外定义则需加 `inline`。

## 输入格式

第一行一个整数 $q$（$1 \le q \le 100$），初始时长度和宽度均为 $1$。

接下来 $q$ 行，每行一个操作：

* `L x`：调用 `setLength(x)`；
* `W x`：调用 `setWidth(x)`；
* `S k`：调用 `scale(k)`；
* `P`：输出当前长度、宽度、面积与周长。

输入中的 $x$、$k$ 均为绝对值不超过 $1000$ 的实数。

## 输出格式

* 每个 `P` 操作输出一行：`length=… width=… area=… perimeter=…`，各项均保留 2 位小数；
* 前三种操作返回 `false` 时输出一行 `Invalid argument`。

## 样例 1

### 输入样例

```
9
P
L 3
W 2.5
P
W -1
S 2
P
S 0
P
```

### 输出样例

```
length=1.00 width=1.00 area=1.00 perimeter=4.00
length=3.00 width=2.50 area=7.50 perimeter=11.00
Invalid argument
length=6.00 width=5.00 area=30.00 perimeter=22.00
Invalid argument
length=6.00 width=5.00 area=30.00 perimeter=22.00
```

## 样例 2

### 输入样例

```
10
L -0.5
W -100
P
L 0
P
W 0
P
S 3
P
S -3
```

### 输出样例

```
Invalid argument
Invalid argument
length=1.00 width=1.00 area=1.00 perimeter=4.00
length=0.00 width=1.00 area=0.00 perimeter=2.00
length=0.00 width=0.00 area=0.00 perimeter=0.00
length=0.00 width=0.00 area=0.00 perimeter=0.00
Invalid argument
```



