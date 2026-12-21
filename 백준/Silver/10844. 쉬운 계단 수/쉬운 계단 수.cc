#include<iostream>
#include<vector>

using namespace std;

int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);

    int N;
    cin>>N;

    const int MOD=1000000000;

    // 행=자릿수 & 열=마지막숫자(0~9)
    vector<vector<long long>> dp(N+1,vector<long long>(10,0));

    // 초기값 : 한자리 계단 수
    for(int j=1;j<=9;j++){
        dp[1][j]=1;
    }

    // 계산 (왼->오 순)
    for(int i=2;i<=N;i++){
        for(int j=0;j<=9;j++){
            if(j==0){ //왼쪽의 끝
                dp[i][j]=dp[i-1][1];
            }
            else if(j==9){ //오른쪽의 끝
                dp[i][j]=dp[i-1][8];
            }
            else{
                dp[i][j]=dp[i-1][j-1]+dp[i-1][j+1];
            }

            dp[i][j]%=MOD;
        }
    }

    // 모든 마지막 숫자에 대한 경우의 수를 합산
    long long result =0;
    for(int j=0;j<=9;j++){
        result+=dp[N][j];
    }
    cout<<result%MOD<<"\n"; //모듈러연산의 특징에 의해서 ㄱㅊ

    return 0;
}