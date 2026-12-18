#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

template <typename T>
class MaxTracker{
    public:
        MaxTracker();
        void update(const T& value);
        T best() const;
    private:
        vector<T> v;
};

template <typename T>
MaxTracker<T>::MaxTracker():v(){}

template <typename T>
void MaxTracker<T>::update(const T& value){
    v.push_back(value);
}

template <typename T>
T MaxTracker<T>::best()const{
    T temp=v[0];
    int len=v.size();
    for(int i=0;i<len;i++){
        if(v[i]>temp){
            temp=v[i];
        }
    }
    return temp;
}

template <>
const char* MaxTracker<const char*>::best()const{
    const char* temp=v[0];
    int len=v.size();
    for(int i=0;i<len;i++){
        if(strcmp(temp,v[i])<0){
            temp=v[i];
        }
    }
    return temp;
}

template <>
int* MaxTracker<int*>::best() const{
    int*temp=v[0];
    int len=v.size();
    for(int i=0;i<len;i++){
        if(*temp<*(v[i])){
            temp=v[i];
        }
    }
    return temp;
}

template <>
double* MaxTracker<double*>::best() const{
    double*temp=v[0];
    double len=v.size();
    for(int i=0;i<len;i++){
        if(*temp<*(v[i])){
            temp=v[i];
        }
    }
    return temp;
}