#include <iostream>
#include <queue>
#include <stack>
#include <string>
using namespace std;

int main(){
    int m=0;
    cin>>m;
    priority_queue<int> urgent;
    queue<int> normal;
    stack <int> done;
    for(int i=0;i<m;i++){
        string temp={0};
        cin>>temp;
        if(temp=="NORMAL"){
            int id=0;
            cin>>id;
            normal.push(id);
        }
        else if(temp=="URGENT"){
            int p=0;
            cin>>p;
            urgent.push(p);
        }
        else if(temp=="RUN"){
            if(urgent.empty()){
                if(normal.empty()){
                    cout<<"IDLE"<<endl;
                }
                else{
                    done.push(normal.front());
                    cout<<"RUN NORMAL "<<normal.front()<<endl;
                    normal.pop();
                }
            }
            else{
                done.push(urgent.top());
                cout<<"RUN URGENT "<<urgent.top()<<endl;
                urgent.pop();
            }
        }
        else if(temp=="UNDO"){
            if(done.empty()){
                cout<<"EMPTY"<<endl;
            }
            else{
                cout<<"UNDO "<<done.top()<<endl;
                done.pop();
            }
        }
    }
    cout<<"REMAIN "<<urgent.size()<<" "<<normal.size()<<" "<<done.size()<<endl;
    return 0;
}