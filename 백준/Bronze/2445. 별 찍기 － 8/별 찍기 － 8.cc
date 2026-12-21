/*
첫째 줄부터 2×N-1번째 줄까지 차례대로 별을 출력한다.
5
*        *
**      **
***    ***
****  ****
**********
****  ****
***    ***
**      **
*        *
*/
#include<iostream>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    
    int N;
    cin>>N;
    
    for(int i=0;i<N;i++){
        for(int j=0;j<i+1;j++){
            cout<<"*";
        }
        for(int k=0;k<2*(N-1-i);k++){
            cout<<" ";
        }
        for(int l=0;l<i+1;l++){
            cout<<"*";
        }
        cout<<"\n";
    }
    for(int m=0;m<N-1;m++){
        for(int n=0;n<N-m-1;n++){
            cout<<"*";
        }
        for(int o=0;o<2*(m+1);o++){
            cout<<" ";
        }
        for(int p=0;p<N-m-1;p++){
            cout<<"*";
        }
        cout<<"\n";
    }
    
    return 0;
}