#include <iostream>
#include <stdexcept>
using namespace std;

template <typename T, int N>
class RingQueue{
    public:
        RingQueue();
        bool empty() const;
        bool full() const;
        int size() const;
        void enqueue(const T& value);
        T dequeue();
        T front() const;
    private:
        T arr[N]; 
        int count;
};

template <typename T, int N>
RingQueue<T,N>::RingQueue():count(0){}

template <typename T, int N>
bool RingQueue<T,N>::empty() const{
    if(count==0){
        return true;
    }
    else{
        return false;
    }
}

template <typename T, int N>
bool RingQueue<T,N>::full() const{
    if(count==N){
        return true;
    }
    else{
        return false;
    }
}

template <typename T, int N>
int RingQueue<T,N>::size() const{
    return count;
}

template <typename T, int N>
void RingQueue<T,N>::enqueue(const T& value){
    if(full()==true){
        throw std::overflow_error("full\n");
    }
    else{
        arr[count]=value;
        count++;
    }
}

template <typename T, int N>
T RingQueue<T,N>::dequeue(){
    if(empty()==true){
        throw std::underflow_error("empty\n");
    }
    else{
        T temp=arr[0];
        for(int i=0;i<N-1;i++){
            arr[i]=arr[i+1];
        }
        count--;
        return temp;
    }
}

template <typename T, int N>
T RingQueue<T,N>::front() const{
    if(empty()==true){
        throw std::underflow_error("empty\n");
    }
    else{
        return arr[0];
    }
}