/*첫째 줄부터 2×N-1번째 줄까지 차례대로 별을 출력한다.
5
*********
 *******
  *****
   ***
    *
   ***
  *****
 *******
*********
*/
#include<iostream>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);

    int N;
    cin>>N;
    
    for(int i=0;i<N;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        for(int k=0;k<2*(N-i)-1;k++){
            cout<<"*";
        }
        cout<<"\n";
    }
    for(int l=0;l<N-1;l++){
        for(int m=0;m<N-l-2;m++){
            cout<<" ";
        }
        for(int n=0;n<2*(l+1)+1;n++){
            cout<<"*";
        }
        cout<<"\n";
    }
    
    return 0;
}