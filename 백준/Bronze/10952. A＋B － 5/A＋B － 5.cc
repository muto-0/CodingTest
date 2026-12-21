//"각 테스트 케이스마다 A+B를 출력한다."

#include<iostream>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    
    int a,b;
    while(1){
        cin>>a>>b;
        if(a==0 && b==0){
            break;
        }else{
            cout<<a+b<<"\n";
        }
    }
    
    return 0;
}