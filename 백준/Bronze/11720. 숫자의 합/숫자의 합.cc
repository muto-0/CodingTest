#include<iostream>
#include<string>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
        
    int N;
    cin>>N;
    string str;
    cin>>str;
    int sum=0;
    for(int i=0;i<N;i++){
        sum+=str[i]-'0';
    }
    cout<<sum<<"\n";
    return 0;
}