//Case #1: 1 + 1 = 2

#include<iostream>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    
    int T;
    cin>>T;
    for(int tc=1;tc<=T;tc++){
        int a,b;
        cin>>a>>b;
        cout<<"Case #"<<tc<<": "<<a<<" + "<<b<<" = "<<a+b<<"\n";
    }
    
    return 0;
}