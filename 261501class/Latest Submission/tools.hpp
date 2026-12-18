#include <iostream>
#include <cstring>
#include <type_traits>
using namespace std;

template <typename T> T maxValue(const T& a, const T& b){
    return (a >= b) ? a : b;
}

template <> const char* maxValue<const char*>(const char* const& a, const char* const& b) {
    return (strcmp(a, b) >= 0) ? a : b;
}

template <typename T> T maxValue(const T* arr, int n){
    T max=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>=max){
            max=arr[i];
        }
    }
    return max;
}

template <typename T> T minValue(const T* arr, int n){
    T min=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]<=min){
            min=arr[i];
        }
    }
    return min;
}

template <typename T> T sumValue(const T* arr, int n){
    T sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    return sum;
}