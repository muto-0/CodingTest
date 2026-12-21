/*
총 N개의 정수가 주어졌을 때, 정수 v가 몇 개인지 구하는 프로그램
11
1 4 1 2 4 2 4 2 3 4 4
2
3
*/
#include<iostream>
#include<vector>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    int N;
    cin>>N;
    vector<int> v(N);
    for(int i=0;i<N;i++){
        int a;
        cin>>v[i];
    }
    int V;
    cin>>V;
    int count=0;
    for(int i=0;i<N;i++){
        if(v[i]==V){
            count++;
        }
    }
    cout<<count<<"\n";
    return 0;
}