/*
5 4
1 2 3
3 4 4
1 4 1
2 2 2

1 2 1 1 0*/
#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    int N,M;
    cin>>N>>M;
    unordered_map<int,int> mp;
    for(int i=0;i<N;i++){
        mp[i]={};
    }
    for(int i=0;i<M;i++){
        int a,b,c;
        cin>>a>>b>>c;
        for(int j=a;j<=b;j++){
            mp[j]=c;
        }
    }
    for(int i=1;i<=N;i++){
        cout<<mp[i]<<" ";
    }
    cout<<"\n";
    return 0;
}