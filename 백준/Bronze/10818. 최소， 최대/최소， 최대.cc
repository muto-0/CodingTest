/*
5
20 10 35 30 7 */
#include<iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    int max,min;
    for(int i=0;i<N;i++){
        int c;
        cin>>c;
        if(i==0){
            max=c; min=c;
        }
        if(c>max){
            max=c;
        }
        if(c<min){
            min=c;
        }
    }
    cout<<min<<" "<<max<<"\n";
    return 0;
}