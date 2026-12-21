#include<iostream>
#include<string>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    int T;
    cin>>T;
    for(int tc=1;tc<=T;tc++){
        string str;
        cin>>str;
        int n=str.size();
        cout<<str[0]<<str[n-1]<<"\n";
    }
    
    return 0;
}