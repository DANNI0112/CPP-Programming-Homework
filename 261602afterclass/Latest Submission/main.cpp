#include <iostream>
#include <set>
#include <map>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    int k=0,n=0,q=0;
    cin>>k>>n>>q;
    set <string> stopuse;
    for(int i=0;i<k;i++){
        string temp;
        cin>>temp;
        if(stopuse.count(temp)==0){
            stopuse.insert(temp);
        }
    }
    map <string,int> tobecal;
    for(int i=0;i<n;i++){
        string temp;
        cin>>temp;
        if(stopuse.count(temp)==0){
            tobecal[temp]++;
        }
    }
    vector<pair<string, int>> ranking;
    for (const auto& entry : tobecal) {
        ranking.push_back(entry);
    }
    sort(ranking.begin(), ranking.end(),
        [](const pair<string, int>& a, const pair<string, int>& b) {
            if (a.second != b.second) {
                return a.second > b.second; // 频次从高到低
            }
            return a.first < b.first;      // 字典序从小到大
        });
    cout<<ranking.size()<<endl;
    if(ranking.size()==0){
        cout<<"NONE"<<endl;
    }
    for(int i=0;i<ranking.size();i++){
        cout<<ranking[i].first<<" "<<ranking[i].second<<endl;
    }
    for(int i=0;i<q;i++){
        string temp;
        cin>>temp;
        if(tobecal.count(temp)==0){
            cout<<temp<<": NOT FOUND"<<endl;
        }
        else{
            cout<<temp<<": "<<tobecal[temp]<<endl;
        }
    }
    return 0;
}
