/*
5 4
1 2
3 4
1 4
2 2
3 1 4 2 5*/
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int N,M;
    cin>>N>>M;
    vector<int> v(N+1,0);
    for(int i=1;i<=N;i++){
        v[i]=i;
    }
    for(int i=0;i<M;i++){
        int a,b,tmp;
        cin>>a>>b;
        tmp=v[a];
        v[a]=v[b];
        v[b]=tmp;
    }
    for(int i=1;i<=N;i++){
        cout<<v[i]<<" ";
    }
    cout<<"\n";
    return 0;
}