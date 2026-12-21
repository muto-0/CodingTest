/*
5
1,1
2,3
3,4
9,8
5,2 */
#include<iostream>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    
    int T;
    cin>>T;
    for(int tc=1;tc<=T;tc++){
        int a,b;
        char c;
        cin>>a>>c>>b;
        cout<<a+b<<"\n";
    }
    
    return 0;
}