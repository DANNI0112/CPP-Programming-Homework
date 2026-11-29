# 26程设-周12-课堂2

# 选教室

有 1 号和 2 号两间教室。选一间能坐下所有人的教室。两间都能坐下时，选座位较少的。座位一样多就选 1 号。

## 编程要求

保留答题框开头的 `Room` 类，在它后面实现 `chooseRoom`。如果答题框是空的，先复制下列类定义。

```cpp
class Room {
public:
    Room(int number, int capacity) : number_(number), capacity_(capacity) {}

    int number() const {
        return number_;
    }

    int capacity() const {
        return capacity_;
    }

private:
    int number_;
    int capacity_;
};
```

```cpp
const Room* chooseRoom(const Room* first, const Room* second, int people);
```

- `first` 和 `second` 分别指向 1 号和 2 号教室，`people` 是到场人数。
- 用 `->` 调用 `capacity()` 读取座位数，返回选中教室的指针。两间都坐不下时返回 `nullptr`。

## 输入格式

一行三个整数 `a b n`，分别表示 1 号教室座位数、2 号教室座位数和到场人数，均在 1 到 100 之间。

## 输出格式

一行一个整数，表示选中的教室编号。两间都坐不下时输出 0。

## 样例输入

```text
50 35 30
```

## 样例输出

```text
2
```



