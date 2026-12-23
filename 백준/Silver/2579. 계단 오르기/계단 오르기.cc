/*계단 오르는 데는 다음과 같은 규칙이 있다.
계단은 한 번에 한 계단씩 또는 두 계단씩 오를 수 있다. 
즉, 한 계단을 밟으면서 이어서 다음 계단이나, 다음 다음 계단으로 오를 수 있다.
연속된 세 개의 계단을 모두 밟아서는 안 된다. 단, 시작점은 계단에 포함되지 않는다.
마지막 도착 계단은 반드시 밟아야 한다.
첫째 줄에 계단 오르기 게임에서 얻을 수 있는 >>>>총 점수의 최댓값<<<<을 출력한다.
(계단의 개수는 300이하의 자연수이고, 
계단에 쓰여 있는 점수는 10,000이하의 자연수이다.)
6
10
20
15
25
10
20

75*/


#include<iostream>
#include<vector>

using namespace std;

int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);

    int N;
    cin>>N;
    vector<int> stair(N+1,0);
    vector<int> dp(N+1,0);

    for(int i=1;i<=N;i++){
        cin>>stair[i];
    }
    dp[1]=stair[1];
    if(N>=2) dp[2]=stair[1]+stair[2];

    for(int i=3;i<=N;i++){
        dp[i]=max(dp[i-3]+stair[i-1]+stair[i],dp[i-2]+stair[i]);
    }

    
    cout<<dp[N]<<"\n";
    
    return 0;
}