/*
4

   *
  * *
 *   *
*******
*/

#include<iostream>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    
    int N;
    cin>>N;
    
    for(int i=0;i<N-1;i++){
        for(int j=0;j<N-1-i;j++){
            cout<<" ";
        }
        cout<<"*";
        if(i==0){
            cout<<"\n";
            continue;
        }
        for(int k=0;k<2*i-1;k++){ 
            cout<<" ";
        }
        cout<<"*"<<"\n";
    }
    for(int l=0;l<2*N-1;l++){
        cout<<"*";
    }
    cout<<"\n";
    
    return 0;
}