#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main(){
    int n=0;
    cin>>n;
    cin.ignore();
    std::string list[100];
    int maxidx=-1;
    int maxlen=0;
    for(int i=0;i<n;i++){
        std::getline(std::cin, list[i]);
        int len=list[i].size();
        if(len>maxlen){
            maxidx=i;
            maxlen=len;
        }
        int a=0,b=0,c=0,d=0;
        for(int j=0;j<len;j++){
            if(isalpha(list[i][j])!=0){
                a++;
            }
            else if(isdigit(list[i][j])!=0){
                b++;
            }
            else if(list[i][j]==' '){
                c++;
            }
            else{
                d++;
            }
        }
        cout<<"Line "<<i+1<<": letters="<<a<<" digits="<<b<<" spaces="<<c<<" others="<<d<<endl;
    }
    cout<<"Longest: "<<list[maxidx]<<endl;
    return 0;
}