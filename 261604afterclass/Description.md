# 26程设-周16-课后4

## 题目描述

请使用 C++ 文件流（`<fstream>`）与格式控制（`<iomanip>`），在 `grade_report.cpp` 中实现可见头文件 `grade_report.h` 声明的两个函数，完成成绩文件的格式化写入与末尾追加功能：

```cpp
bool saveScores(const std::string& inPath, const std::string& outPath);

bool appendScore(const std::string& outPath, const std::string& name, double score);
```

### 函数 1：`saveScores`

1. 使用 `std::ifstream` 打开输入成绩文件 `inPath`；若打开失败（`!is_open()`），返回 `false`。
2. 使用 `std::ofstream`（默认覆写模式）打开输出文件 `outPath`；若打开失败，关闭输入文件并返回 `false`。
3. 输入文件每行包含一名学生的姓名（不含空格的英文字母字符串）和成绩（浮点数），例如 `Tom 92.5`。
4. 依次读取所有学生记录，使用 `<iomanip>` 中的 `fixed`、`setprecision(2)` 和 `setw(8)` 按以下格式写入 `outPath`：
   
   ```cpp
   outFile << name << ":" << setw(8) << score << '\n';
   ```
5. 关闭输入、输出文件流并返回 `true`。

### 函数 2：`appendScore`

1. 使用 `std::ofstream` 以**追加模式**（`ios::out | ios::app`）打开 `outPath`（注意：**不能清空文件原有内容**）；若打开失败，返回 `false`。
2. 在文件末尾以相同格式（`fixed`、`setprecision(2)`、`setw(8)`）追加一行新记录：
   
   ```cpp
   outFile << name << ":" << setw(8) << score << '\n';
   ```
3. 关闭文件流并返回 `true`。

## 评测方式说明

系统已提供可见的头文件 `grade_report.h` 与测试主程序 `main.cpp`，你只需提交 `grade_report.cpp`。

`main.cpp` 会根据标准输入构造临时成绩文件，先调用 `saveScores` 生成格式化成绩文件，再调用若干次 `appendScore` 在文件末尾追加记录，最后将输出文件内容原样打印到标准输出进行比对。

## 样例输入

```text
0
2
Tom 92.5
Jerry 88
1
Alice 100
```

## 样例输出

```text
Tom:   92.50
Jerry:   88.00
Alice:  100.00
```


