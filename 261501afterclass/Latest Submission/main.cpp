#include <iostream>
#include <vector>
using namespace std;

int main(){
    int m=0;
    vector<int> v;
    cin>>m;
    if(m<0||m>1000){
        cout<<"Invalid input"<<endl;
        return 0;
    }
    for(int i=0;i<m;i++){
        char temp=0;
        cin>>temp;
        if(temp=='A'){
            int x=0;
            cin>>x;
            v.push_back(x);
        }
        else if(temp=='R'){
            if(v.size()==0){
                cout<<"empty"<<endl;
            }
            else{
                v.pop_back();
            }
        }
        else if(temp=='L'){
            if(v.size()==0){
                cout<<"empty"<<endl;
            }
            else{
                cout<<v.back()<<endl;
            }
        }
        else if(temp=='F'){
            if(v.size()==0){
                cout<<"empty"<<endl;
            }
            else{
                cout<<v.front()<<endl;
            }
        }
        else if(temp=='S'){
            cout<<v.size()<<endl;
        }
        else if(temp=='Q'){
            int idx=0;
            cin>>idx;
            if(idx<0||idx>=v.size()){
                cout<<"out_of_range"<<endl;
            }
            else{
                cout<<v[idx]<<endl;
            }
        }
        else if(temp=='T'){
            if(v.size()==0){
                cout<<0<<endl;
            }
            else{
                int sum=0;
                for(int j=0;j<v.size();j++){
                    sum+=v[j];
                }
                cout<<sum<<endl;
            }
        }
        else{
            cout<<"Invalid op"<<endl;
        }
    }
    return 0;
}