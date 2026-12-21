/*
첫째 줄부터 2×N-1번째 줄까지 차례대로 별을 출력한다.
3

  *
 **
***
 **
  *
*/

#include<iostream>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    
    int N;
    cin>>N;
    
    for(int i=0;i<N;i++){
        for(int j=0;j<N-i-1;j++){
            cout<<" ";
        }
        for(int k=0;k<i+1;k++){
            cout<<"*";
        }
        cout<<"\n";
    }
    for(int l=0;l<N-1;l++){
        for(int m=0;m<l+1;m++){
            cout<<" ";
        }
        for(int n=0;n<N-l-1;n++){
            cout<<"*";
        }
        cout<<"\n";
    }
    
    return 0;
}