#include <iostream>
#include <list>
#include <deque>
#include <string>
using namespace std;

int main(){
    int m=0;
    cin>>m;
    list <int> l;
    for(int i=0;i<m;i++){
        string temp={0};
        cin>>temp;
        if(temp=="PF"){
            int x=0;
            cin>>x;
            l.push_front(x);
        }
        else if(temp=="PB"){
            int x=0;
            cin>>x;
            l.push_back(x);
        }
        else if(temp=="DF"){
            if(l.empty()){
                continue;
            }
            else{
                l.pop_front();
            }
        }
        else if(temp=="DB"){
            if(l.empty()){
                continue;
            }
            else{
                l.pop_back();
            }
        }
        else if(temp=="INS"){
            int pos=0,x=0;
            cin>>pos>>x;
            if(pos>=0&&pos<=l.size()){
                if(pos==l.size()){
                    l.push_back(x);
                }
                else{
                    auto it = l.begin();
                    advance(it, pos);   // 将迭代器向前移动 pos 步
                    l.insert(it, x);
                }
            }
        }
        else if(temp=="DEL"){
            int pos=0;
            cin>>pos;
            if(pos>=0&&pos<l.size()){
                auto it = l.begin();
                advance(it, pos);   // 将迭代器向前移动 pos 步
                l.erase(it);
            }
        }
        else if(temp=="CLR"){
            l.clear();
        }
    }
    cout<<l.size()<<endl;
    if(l.size()==0){
        cout<<"EMPTY";
        return 0;
    }
    for(int i=0;i<l.size();i++){
        auto it = l.begin();
        advance(it,i);
        cout<<*it<<" ";
    }
    return 0;
}