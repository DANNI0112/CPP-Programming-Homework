#include <iostream>
#include <vector>
#include "classes.h"
using namespace std;

Array::Array(int n){
    data.resize(n);
}

long long& Array::operator[](int index){
    return data[index];
}

/*不能写long long& Array::operator[](int index){
    long long temp = 0;
    temp = data[index];
    return temp;   // ❌ temp 是局部变量，函数返回后即销毁
}
*/

const long long& Array::operator[](int index) const{
    return data[index];
}

long long Array::operator()(int left, int right) const{
    long long temp=0;
    for(int i=left;i<=right;i++){
        temp+=data[i];
    }
    return temp;
}

long long Auditor::total(const Array& array){
    long long temp=0;
    for(int i=0;i<array.data.size();i++){
        temp+=array.data[i];
    }
    return temp;
}