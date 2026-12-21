// 10개씩 끊어서 출력하기

#include<iostream>
#include<string>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    
    string str;
    cin>>str;
    int num=0;
    while(num< str.size()){
        for(int i=0;i<10&& num<str.size();i++){
            cout<<str[num];
            num++;
        }
        cout<<"\n";
    }
    
    return 0;
}