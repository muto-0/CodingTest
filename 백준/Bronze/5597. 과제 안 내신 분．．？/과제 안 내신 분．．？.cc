/*
입력은 총 28줄로 각 제출자(학생)의 출석번호 n(1 ≤ n ≤ 30)가 한 줄에 하나씩 주어진다. 
출석번호에 중복은 없다.*/
#include<iostream>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    
    int arr[30]={};
    for(int i=0;i<28;i++){
        int n;
        cin>>n;
        arr[n-1]=1;
    }
    for(int i=0;i<30;i++){
        if(arr[i]==0){
            cout<<i+1<<"\n";
        }
    }
    
    return 0;
}