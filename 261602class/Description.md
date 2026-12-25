# 26程设-周16-课堂2

## 题目描述

请实现文件拷贝与字符统计函数 `copyAndCount`，函数声明在可见头文件 `file_copy.h` 中：

```cpp
bool copyAndCount(const std::string& srcFile, const std::string& dstFile,
                  int& totalChars, int& nonSpaceChars);
```

函数功能要求如下：

1. 使用 `std::ifstream` 打开源文件 `srcFile`；若打开失败（可通过 `is_open()` 检查），函数立即返回 `false`（不要修改输出文件，也不必修改统计参数）。
2. 使用 `std::ofstream` 打开目标文件 `dstFile`；若打开失败，关闭源文件并返回 `false`。
3. 将 `srcFile` 中的所有字符**原样**拷贝到 `dstFile` 中，**必须完整保留所有空格、制表符和换行符**。
4. 在拷贝过程中统计两个数值，并通过引用参数返回：
   
   - `totalChars`：源文件中读取到的总字符数（包含空格、制表符、换行符等所有字符）；
   - `nonSpaceChars`：源文件中非空白字符的数量（即不是 `' '`、`'\t'`、`'\n'`、`'\r'` 的字符个数）。
5. 拷贝结束后显式关闭输入输出文件流，并返回 `true`。
   
   ## 评测方式说明
   
   系统已提供可见的头文件 `file_copy.h` 与测试主程序 `main.cpp`，你只需提交 `file_copy.cpp` 实现 `copyAndCount` 函数。
   
   `main.cpp` 的输入协议如下（供本地调试参考）：
   
   - 第一行输入一个整数 `mode`：
     - 若 `mode == 1`，主程序会传入一个不存在的文件路径以测试打开失败的处理逻辑；
     - 若 `mode == 0`，第二行输入行数 $L$，随后 $L$ 行文本会被写入临时源文件，再调用你实现的 `copyAndCount` 函数，并验证目标文件内容和统计结果。

## 样例输入

```text
0
2
Hello C++   IO!
  Line 2
```

## 样例输出

```text
OK 25 16
---CONTENT---
Hello C++   IO!
  Line 2
---END---
```

