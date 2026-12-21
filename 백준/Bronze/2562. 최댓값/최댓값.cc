/*
9개의 서로 다른 자연수가 주어질 때, 이들 중 최댓값을 찾고 
그 최댓값이 몇 번째 수인지를 구하는 프로그램을 작성하시오.
예를 들어, 서로 다른 9개의 자연수
3, 29, 38, 12, 57, 74, 40, 85, 61
이 주어지면, 이들 중 최댓값은 85이고, 이 값은 8번째 수이다.*/
#include<iostream>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    int max,num;
    for(int i=0;i<9;i++){
        int c;
        cin>>c;
        if(i==0){
            max=c;
            num=i+1;
        }
        if(max<c){
            max=c;
            num=i+1;
        }
    }
    cout<<max<<"\n"<<num<<"\n";
    return 0;
}