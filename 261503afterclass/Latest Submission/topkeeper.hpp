#include <iostream>
using namespace std;

template <typename T, int N>
class TopKeeper{
    public:
        TopKeeper();
        void add(const T& value);
        int count() const;
        T get(int i) const;
    private:
        T arr[N];
        int sum;
};

template <typename T, int N>
TopKeeper<T,N>::TopKeeper():sum(0){}

template <typename T, int N>
void TopKeeper<T,N>::add(const T& value){
    if(sum<N){
        arr[sum]=value;
        sum++;
        for(int i=0;i<sum-1;i++){
            for(int j=0;j<sum-1-i;j++){
                if(arr[j]<arr[j+1]){
                    T temp=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;
                }
            }
        }
    }
    else{
        if(value>arr[sum-1]){
            arr[sum-1]=value;
            for(int i=0;i<sum-1;i++){
                for(int j=0;j<sum-1-i;j++){
                    if(arr[j]<arr[j+1]){
                        T temp=arr[j];
                        arr[j]=arr[j+1];
                        arr[j+1]=temp;
                    }
                }
            }
        }
    }
}

template <typename T, int N>
int TopKeeper<T,N>::count() const{
    return sum;
}

template <typename T, int N>
T TopKeeper<T,N>::get(int i) const{
    return arr[i];
}