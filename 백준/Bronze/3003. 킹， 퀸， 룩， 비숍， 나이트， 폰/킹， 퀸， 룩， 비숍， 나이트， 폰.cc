/*
체스는 총 16개의 피스를 사용하며, 킹 1개, 퀸 1개, 룩 2개, 비숍 2개, 나이트 2개, 폰 8개로 구성되어 있다.
동혁이가 발견한 흰색 피스의 개수가 주어졌을 때, 몇 개를 더하거나 빼야 올바른 세트가 되는지 
동혁이가 찾은 흰색 킹, 퀸, 룩, 비숍, 나이트, 폰의 개수가 주어진다. 
순서대로 몇 개의 피스를 더하거나 빼야 되는지를 출력한다. */
#include<iostream>
using namespace std;
int main(){
    int chess[6];
    for(int i=0;i<6;i++){
        cin>>chess[i];
    }
    for(int i=0;i<6;i++){
        if(i==0||i==1){
            if(chess[i]>1){
                cout<<"-"<<(chess[i]-1)<<" ";
            }else if(chess[i]<1){
                cout<<1<<" ";
            }else if(chess[i]=1){
                cout<<0<<" ";
            }
        }
        if(i==2||i==3||i==4){
            if(chess[i]>2){
                cout<<"-"<<(chess[i]-2)<<" ";
            }else if(chess[i]<2){
                cout<<2-chess[i]<<" ";
            }else if(chess[i]=2){
                cout<<0<<" ";
            }
        }
        if(i==5){
            if(chess[i]>8){
                cout<<"-"<<(chess[i]-8);
            }else if(chess[i]<8){
                cout<<8-chess[i];
            }else if(chess[i]=8){
                cout<<0;
            }
        }
    }
    cout<<"\n";
        
    return 0;
}