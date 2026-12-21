#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    int result=0;
    for(int i=1;i<=T;i++){
        result+=i;
    }
    cout<<result<<endl;
    return 0;
}