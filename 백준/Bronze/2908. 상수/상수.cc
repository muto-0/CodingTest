#include<iostream>
#include<string>
#include<algorithm>
#include<cctype>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    string a,b;
    int na,nb;
    cin>>a>>b;
    reverse(a.begin(),a.end());    reverse(b.begin(),b.end());
    na=stoi(a);    nb=stoi(b);
    
    cout<<max(na,nb)<<"\n";
    
    return 0;
}