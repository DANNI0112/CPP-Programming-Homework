# 26程设-周12-课后4

# 成员初始化器列表与对象成员组合

实验室要给每条光线分配固定的编号和标签，创建之后就不能再改。每条光线由原点和方向两个向量确定，给定时间 `t` 就能算出光线到达的位置；两个向量之间还可以直接相加，方便计算位移的叠加。

## 编程要求

保留答题框开头的类声明，在它们后面实现 `Vec` 和 `Ray` 的成员函数。如果答题框是空的，先复制下列代码。

```cpp
class Vec {
public:
    Vec(int x, int y, int z);   // 没有默认构造函数

    int X() const;
    int Y() const;
    int Z() const;
    Vec operator+(const Vec& rhs) const;

private:
    int x_, y_, z_;
};

class Ray {
public:
    Ray(int id, const Vec& o, const Vec& d, const std::string& tag);

    int id() const;
    std::string tag() const;
    Vec pointAt(int t) const;

private:
    const int id_;
    Vec origin_;
    Vec direction_;
    const std::string tag_;
};
```

主程序 `main.cpp` 对你可见：读入若干条射线，输出原点、方向、`pointAt(t)` 的结果和两个向量相加的结果，并通过 `const Ray&` 读取编号与标签。

`Vec` 只有带三个参数的构造函数，**没有默认构造函数**；`Ray` 还含有 `const int id_` 与 `const std::string tag_`。因此 `Ray` 的构造函数**必须使用成员初始化器列表**来初始化这些成员，不能在函数体里赋值。

| 成员 | 要求 |
|---|---|
| `Vec(int x, int y, int z)` | 保存三个分量 |
| `int X() const`、`Y() const`、`Z() const` | 返回对应分量，均为 `const` 成员函数 |
| `Vec operator+(const Vec& rhs) const` | 返回两个向量按分量相加的结果 |
| `Ray(int id, const Vec& o, const Vec& d, const std::string& tag)` | 用初始化器列表按声明顺序初始化 `id_`、`origin_`、`direction_`、`tag_` |
| `int id() const`、`std::string tag() const` | 返回编号与标签，均为 `const` 成员函数 |
| `Vec pointAt(int t) const` | 返回 `origin_ + direction_ * t`，即三个分量分别为 `origin + direction * t` |

初始化顺序按成员在类中**声明的顺序**进行，而不是按初始化器列表的书写顺序。`main` 会创建 `const Ray&`，因此所有访问函数都必须是 `const` 成员函数；还会直接对两个 `Vec` 使用 `+` 运算符。

## 输入格式

第一行一个整数 `n`（`1 ≤ n ≤ 5`）。接下来 `n` 行，每行依次为 `id ox oy oz dx dy dz t tag`：前三个整数是原点的三个分量，接着三个是方向向量的三个分量，`t` 是整数参数，`tag` 是不含空格的字符串（长度 `1` 到 `8`）。各分量在 `-10` 到 `10` 之间，`t` 在 `0` 到 `5` 之间，`id` 在 `1` 到 `1000` 之间。同行字段以空格分隔。

## 输出格式

每组数据输出六行，行末换行，相邻字段间恰好一个空格：

```
Ray <id> <tag>
O <ox> <oy> <oz>
D <dx> <dy> <dz>
P <px> <py> <pz>
S <sx> <sy> <sz>
C <id> <tag>
```

其中 `P` 是 `pointAt(t)` 的结果，`S` 是 `o + d` 的结果，`C` 行通过 `const Ray&` 读取编号与标签。

## 样例输入

```
2
1 0 0 0 1 2 3 4 rayA
7 -1 2 3 4 -5 6 2 rayB
```

## 样例输出

```
Ray 1 rayA
O 0 0 0
D 1 2 3
P 4 8 12
S 1 2 3
C 1 rayA
Ray 7 rayB
O -1 2 3
D 4 -5 6
P 7 -8 15
S 3 -3 9
C 7 rayB
```
