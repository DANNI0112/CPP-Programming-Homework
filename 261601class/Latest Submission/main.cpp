#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

int main(){
    int n=0,T=0;
    cin>>n>>T;
    vector<int> v;
    for(int i=0;i<n;i++){
        int temp=0;
        cin>>temp;
        v.emplace_back(temp);
    }
    int cnt = std::count_if(v.begin(), v.end(),
                         [T](int x) { return x > T; });
    cout<<cnt<<" ";
    int sum = std::accumulate(v.begin(), v.end(), 0);
    cout<<sum<<endl;
    sort(v.begin(), v.end(),
          [](int a, int b) { return a > b; });
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    sort(v.rbegin(), v.rend(),
          [](int a, int b) { return a > b; });
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    return 0;
}