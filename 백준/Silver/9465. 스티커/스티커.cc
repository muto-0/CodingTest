/*
문방구에서 스티커 2n개를 구매했다. 스티커는 그림 (a)와 같이 2행 n열로 배치되어 있다. 
뗀 스티커의 왼쪽, 오른쪽, 위, 아래에 있는 스티커는 사용할 수 없게 된다.
 각 스티커에 점수를 매기고, 점수의 합이 최대가 되게 스티커를 떼어내려고 한다. 
 
 2
5
50 10 100 20 40
30 50 70 10 60
7
10 30 10 50 100 20 40
20 40 30 50 60 20 80
각 정수는 그 위치에 해당하는 스티커의 점수이다. 
2n개의 스티커 중에서 두 변을 공유하지 않는 스티커 점수의 최댓값을 출력한다.*/

//스티커는 '2행'이고 점수들이 '양수'이기 떄문에 
//무조건 양 끝에 위치한 열의 스티커를 하나 추가하는것이
//최대점수를 구하는데 유리하다!
#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);

    int T;
    cin>>T;
    for(int tc=1;tc<=T;tc++){
        int N;
        cin>>N;

        vector<vector<int>> sticker(2,vector<int>(N,0)); //주어진 스티커 담기
        vector<vector<int>> dp(2,vector<int>(N,0)); //최댓값 구하기

        //1. 스티커 담기
        for(int i=0;i<2;i++){
            for(int j=0;j<N;j++){
                cin>>sticker[i][j];
            }
        }

        //2. 초기값 (0열,1열)
        dp[0][0]=sticker[0][0];
        dp[1][0]=sticker[1][0];

        if(N>=2){
            dp[0][1]=sticker[0][1]+dp[1][0];
            dp[1][1]=sticker[1][1]+dp[0][0];
        }

        //3.점화식 (2열부터)
        for(int i=2;i<N;i++){
            dp[0][i]=sticker[0][i]+max(dp[1][i-1],dp[1][i-2]);
            dp[1][i]=sticker[1][i]+max(dp[0][i-1],dp[0][i-2]);
        }

        cout<<max(dp[0][N-1],dp[1][N-1])<<"\n";
    }
    
    return 0;
}