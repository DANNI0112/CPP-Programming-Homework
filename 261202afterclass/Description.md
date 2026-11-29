# 26程设-周12-课后1

# 配送距离

快递员从取件点走到收件点，每步只能横向或纵向移动一格。给定两点的坐标，求最少步数。把横坐标差和纵坐标差分别取绝对值，再相加。

## 编程要求

保留答题框开头的类声明，在它们后面实现 `Delivery` 的构造函数和 `distance()`。如果答题框是空的，先复制下列代码。

```cpp
class Point {
public:
    Point(int x, int y) : x_(x), y_(y) {}

    int x() const {
        return x_;
    }

    int y() const {
        return y_;
    }

private:
    int x_;
    int y_;
};

class Delivery {
public:
    Delivery(const Point& pickup, const Point& dropoff);
    int distance() const;

private:
    Point pickup_;
    Point dropoff_;
};
```

1. **构造函数**接收取件点 `pickup` 和收件点 `dropoff`，用成员初始化列表分别初始化 `pickup_` 和 `dropoff_`。
2. **`distance()`** 无参数。用 `Point` 提供的 `x()` 和 `y()` 获取坐标，计算并返回最少步数。

## 输入格式

一行四个整数 `x1 y1 x2 y2`，依次表示取件点和收件点的坐标，每个坐标均在 −1000 到 1000 之间。

## 输出格式

一行一个整数，表示最少步数。

## 样例输入

```text
-2 3 4 1
```

## 样例输出

```text
8
```



