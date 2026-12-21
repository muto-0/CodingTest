#include<iostream>
#include<vector>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    int N,M;
    cin>>N>>M;
    vector<vector<int>> a(N,vector<int>(M));
    vector<vector<int>> b(N,vector<int>(M));
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            cin>>b[i][j];
        }
    }
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            cout<<a[i][j]+b[i][j]<<" ";
        }
        cout<<"\n";
    }
    
    return 0;
}