# 26程设-周13-课后2

# 校园通知预览

校园广播站的值班员耄耄正在整理通知。编辑页要显示通知的类别，实时屏上还要给紧急通知加上醒目标记。纸质归档只保留原始标题，同时记下要打印的份数。耄耄已经写好了普通通知，请你帮他补全紧急通知。

## 作答要求

耄耄在 `Notice.h` 中提供了基类 `Notice` 和普通通知类 `NormalNotice`。`Notice` 有三个公有接口：

| 接口 | 返回值 |
|---|---|
| `std::string label() const` | `NOTICE` |
| `std::string label(int copies) const` | `NOTICE x份数`，例如 `NOTICE x3` |
| `virtual std::string render() const` | 原始标题 |

`NormalNotice` 公有继承 `Notice`，沿用这些接口的实现。

请在 `UrgentNotice.h` 的作答区定义 `UrgentNotice` 类：

1. 公有继承 `Notice`，提供构造函数 `UrgentNotice(const std::string& title)`，把标题传给基类构造函数。
2. 提供公有函数 `std::string label() const`，返回 `URGENT`。
3. 用 `override` 覆盖公有函数 `std::string render() const`，在原始标题前加上 `[URGENT] `（右方括号后有一个空格）。可以用 `Notice::render()` 取得原始标题。

给定程序在编辑页直接调用具体对象的 `label()`，在实时屏通过 `const Notice&` 调用 `label()` 和 `render()`，在归档时则按值传入一个 `Notice` 对象。

## 输入格式

第一行是一个整数 `n`，表示通知条数。接下来 `n` 行，每行按 `type copies title` 的顺序给出通知类别、打印份数和标题。`type` 为 `NORMAL` 或 `URGENT`，分别表示普通通知和紧急通知。打印份数之后的文字是标题，标题中可以有空格。

## 输出格式

按输入顺序，每条通知输出三行：

- `EDITOR 类别标签`：普通通知的标签为 `NOTICE`，紧急通知的标签为 `URGENT`。
- `LIVE NOTICE | 屏幕标题`：普通通知显示原始标题，紧急通知在标题前加上 `[URGENT] `。
- `ARCHIVE NOTICE x份数 | 原始标题`：两种通知都使用原始标题。

## 样例 1

输入：

```text
1
URGENT 2 Lab Closes Early
```

输出：

```text
EDITOR URGENT
LIVE NOTICE | [URGENT] Lab Closes Early
ARCHIVE NOTICE x2 | Lab Closes Early
```

实时屏通过基类引用调用：普通成员函数 `label()` 返回 `NOTICE`，虚函数 `render()` 调用紧急通知的实现。归档按值接收 `Notice`，只保留基类部分，所以标题里没有紧急标记。

## 样例 2

输入：

```text
2
NORMAL 1 Book Fair
URGENT 4 Room Changed
```

输出：

```text
EDITOR NOTICE
LIVE NOTICE | Book Fair
ARCHIVE NOTICE x1 | Book Fair
EDITOR URGENT
LIVE NOTICE | [URGENT] Room Changed
ARCHIVE NOTICE x4 | Room Changed
```

普通通知沿用基类的 `render()`，紧急通知在实时屏上带有标记。归档一栏用 `label(int copies)` 显示每条通知各自的打印份数。

