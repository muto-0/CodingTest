//The Curious Case of Benjamin Button

#include<iostream>
#include<string>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    string str;
    int count=0;
    while(cin>>str){
        count++;
    }
    cout<<count<<"\n";
        
    return 0;
}