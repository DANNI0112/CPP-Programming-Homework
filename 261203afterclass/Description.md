# 26程设-周12-课后3

# 字符串对象的深拷贝与赋值运算符

社团要复制一批活动标语。复制出来的标语必须是一份独立的副本：改动原来的标语，副本不能跟着变；每条标语销毁时还要把自己占用的空间还回去。程序需要随时统计当前有多少条标语正在使用。

## 编程要求

保留答题框开头的类声明，在它们后面实现 `Text` 的成员函数。如果答题框是空的，先复制下列代码。

```cpp
class Text {
public:
    Text();
    Text(const char* s);
    Text(const Text& other);
    ~Text();

    Text& operator=(const Text& other);
    void set(const char* s);
    const char* c_str() const;
    int length() const;
    static int alive();

private:
    char* data_;
    static int count_;
};
```

主程序 `main.cpp` 对你可见。它演示：构造 `a`、用 `a` 拷贝构造 `b`、默认构造 `c` 后赋值 `c = a`、自赋值 `c = c`、修改 `a` 后观察 `b` 和 `c`、把 `b` 按值传给函数 `show`（会再次触发拷贝构造与析构）、用 `new`/`delete` 管理一个对象。

`Text` 用一个 `char* data_` 保存以 `'\0'` 结尾的字符串（空串也是一个可写的一字节数组）。请实现**深拷贝**：新对象的 `data_` 必须指向自己新分配的数组，不能与原对象共享同一块内存。

| 成员 | 要求 |
|---|---|
| `Text()` | 构造空串，`alive` 加一 |
| `Text(const char* s)` | 复制 `s` 的内容到新分配的数组，`alive` 加一 |
| `Text(const Text& other)` | 拷贝构造：为 `other.data_` 另分配空间并逐字符复制；`alive` 加一 |
| `~Text()` | 释放 `data_` 指向的内存，`alive` 减一 |
| `Text& operator=(const Text& other)` | 深拷贝赋值；先判断 `this == &other` 处理自赋值；返回 `*this`；不改变 `alive` |
| `void set(const char* s)` | 先释放原有空间，再重新分配并复制 `s`；不改变 `alive` |
| `const char* c_str() const` / `int length() const` | 返回内部字符串 / 长度，均为 `const` 成员函数 |
| `static int alive()` | 返回当前存活的 `Text` 对象数；静态数据成员 `count_` 需在你的 `.cpp` 中定义一次 |

若使用浅拷贝，`b` 或 `c` 会与 `a` 共享内存，修改 `a` 后输出就会出错，且析构时可能对同一地址 `delete` 两次。

## 输入格式

三行，每行一个不含空格的字符串，长度 `1` 到 `20`，只含大小写英文字母。三行依次作为 `a` 的初值、`a.set` 的新值、动态对象的初值。

## 输出格式

每行末尾换行，相邻字段间恰好一个空格；`len` 为字符串长度，`alive` 为当前存活对象数。格式见样例。

## 样例输入

```
abc
XYZ
deep
```

## 样例输出

```
a abc 3 1
b abc 3 2
c abc 3 3
self abc 3 3
mod XYZ abc abc
show abc 3 4
after 3
p deep 4
end 3
```
