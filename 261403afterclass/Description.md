#  26程设-周14-课后3

可调用数组与友元审计

题目描述

设计数组类 Array，支持三种操作：SET i x 将下标 i 的元素改为 x；GET i 输出该元素；SUM l r 输出闭区间

[l,r] 的元素之和。所有操作结束后，审计器输出数组所有元素之和。下标从0开始。

输入格式与数据范围

第一行 n q（1 ≤ n,q ≤ 1000）。第二行 n 个整数。随后 q 行为上述操作。初始值及 SET 的 x 均在

[-1000000,1000000] 内；保证下标合法且 0 ≤ l ≤ r < n。

输出格式

SET 不输出；GET、SUM 各输出一行整数。最后输出 AUDIT 总和。

实现要求

Array 的数据成员为私有的 `std::vector<long long> data`。提供非 const 和 const 两个版本的 operator[]，分别返回 long long& 和 const long long&。提供 const 成员函数 `long long operator()(int left, int right) const;`，返回闭区间元素之和。
在 Array 中声明 friend class Auditor;。Auditor 提供静态函数 `static long long total(const Array& array)`，直接读取 Array 的私有数据成员，计算全部元素之和。GET 通过 const Array& 读取；SET 用 a[i]=x；SUM 用 a(l,r)。保证操作名称仅为 `SET`、`GET`、`SUM`。最后一行的 `AUDIT` 与总和之间用一个空格分隔。

输入样例

```
4 5
1 2 3 4
GET 0
SUM 1 3
SET 2 -5
GET 2
SUM 0 3
```

输出样例

```
1
9
-5
2
AUDIT 2
```

