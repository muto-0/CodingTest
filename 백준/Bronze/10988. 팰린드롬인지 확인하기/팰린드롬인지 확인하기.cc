#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cin>>str;
    bool result=true;
    for(int i=0;i<str.size()/2;i++){
        if(str[i]!=str[str.size()-1-i]){
            result=false;
        }
    }
    cout<<(result?1:0)<<"\n";
    
    return 0;
}