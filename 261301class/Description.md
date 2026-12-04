# 26程设-周13-课堂1

# 猫咪喂食


猫舍管理员耄耄照看着 `n` 只猫，给它们编了 `1` 到 `n` 号。早上刚开门，每只猫都还饿着。耄耄会给指定的小猫喂食，也会点名让小猫抓老鼠：吃饱的小猫会抓到老鼠，饿着的小猫只会「喵」一声。请你帮耄耄记录每次点名抓鼠的结果。

## 作答要求

耄耄已提供 `Animal` 类和处理输入输出的 `main` 函数。每个 `Animal` 对象各自保存一个初值为 `false` 的受保护成员 `isFed`，公有成员函数 `feed()` 会把它设为 `true`。

请在模板标出的作答区定义 `Cat` 类：

1. 公有继承 `Animal`，并沿用它的 `feed()`。
2. 提供公有成员函数 `std::string catchMice() const`。用继承来的 `isFed` 判断状态：吃饱时返回 `"CAUGHT"`，饿着时返回 `"MEOW"`。

## 输入格式

第一行是两个整数 `n q`，分别表示猫的数量和指令的数量。

接下来 `q` 行，每行是以下一种指令，其中 `id` 为猫的编号：

- `FEED id`：将第 `id` 只猫设为已喂食。重复喂食时，它仍保持已喂食状态。
- `CATCH id`：查询第 `id` 只猫的回应。查询后，猫的喂食状态保持原样。

## 输出格式

每遇到一条 `CATCH` 指令，输出一行：吃饱时输出 `CAUGHT`，饿着时输出 `MEOW`。只对 `CATCH` 指令输出。

## 样例 1

输入：

```text
1 5
CATCH 1
FEED 1
CATCH 1
CATCH 1
FEED 1
```

输出：

```text
MEOW
CAUGHT
CAUGHT
```

第 1 只猫最初饿着。喂食后，两次抓鼠查询都返回 `CAUGHT`。

## 样例 2

输入：

```text
3 9
CATCH 3
FEED 2
CATCH 1
CATCH 2
FEED 2
CATCH 2
FEED 1
CATCH 1
CATCH 3
```

输出：

```text
MEOW
MEOW
CAUGHT
CAUGHT
CAUGHT
MEOW
```

第 2 只猫先吃饱，第 1 只猫随后吃饱。第 3 只猫从头到尾都饿着。


