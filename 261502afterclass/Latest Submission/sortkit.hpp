#include <iostream>
#include <vector>
using namespace std;

template <typename T> void sortValues(std::vector<T>& v, bool descending){
    int len=v.size();
    if(descending==false){
        for(int i=0;i<len-1;i++){
            for(int j=0;j<len-i-1;j++){
                if(v[j]>v[j+1]){
                    T temp=v[j];
                    v[j]=v[j+1];
                    v[j+1]=temp;
                }
            }
        }
    }
    else{
        for(int i=0;i<len-1;i++){
            for(int j=0;j<len-i-1;j++){
                if(v[j]<v[j+1]){
                    T temp=v[j];
                    v[j]=v[j+1];
                    v[j+1]=temp;
                }
            }
        }
    }
}

template <typename T> void sortValues(std::vector<T>& v){
    int len=v.size();
    for(int i=0;i<len-1;i++){
            for(int j=0;j<len-i-1;j++){
                if(v[j]>v[j+1]){
                    T temp=v[j];
                    v[j]=v[j+1];
                    v[j+1]=temp;
                }
            }
        }
}