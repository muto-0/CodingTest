#include<iostream>
#include<vector>
#include<algorithm> //min값

using namespace std;

int main(){
    int N;
    cin>>N;
    
    vector<int> dp(N+1,0);
    dp[1]=0;

    for(int i=2;i<=N;i++){ //모든 연산을 다 해보고 그중에서 최소값을 저장할거임~
        dp[i]=dp[i-1]+1; // 1. 1더하는 연산
        if(i%2==0){ //x가 2로 나누어떨어진다면
            dp[i]=min(dp[i],dp[i/2]+1); //우측: 2로 나눈값의 최소횟수+1(지금연산)
        }
        if(i%3==0){
            dp[i]=min(dp[i],dp[i/3]+1);
        }
    }
    cout<<dp[N];    
    
    return 0;
}