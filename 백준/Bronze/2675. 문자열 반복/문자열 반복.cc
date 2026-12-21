/*
2
3 ABC
5 /HTP

AAABBBCCC
/////HHHHHTTTTTPPPPP*/

#include<iostream>
#include<string>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    
    int T;
    cin>>T;
    for(int tc=1;tc<=T;tc++){
        int N;
        string str;
        cin>>N>>str;
        for(int i=0;i<str.size();i++){
            for(int j=0;j<N;j++){
                cout<<str[i];
            }
        }
        cout<<"\n";
    }
    
    return 0;
}