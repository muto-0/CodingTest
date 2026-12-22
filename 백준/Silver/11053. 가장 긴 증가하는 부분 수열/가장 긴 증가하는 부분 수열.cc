/*수열 A가 주어졌을 때, 가장 긴 증가하는 부분 수열을 구하는 프로그램을 작성하시오.
예를 들어, 수열 A = {10, 20, 10, 30, 20, 50} 인 경우에 
가장 긴 증가하는 부분 수열은 A = {10, 20, 10, 30, 20, 50} 이고, 길이는 4이다.
6
10 20 10 30 20 50*/

#include<iostream>
#include<vector>

using namespace std;

int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);

    int N;
    cin>>N;
    vector<int> num(N,0);
    vector<int> dp(N,1); //어떤 원소든 자기자신을 선택하면 길이가 1
    for(int i=0;i<N;i++){
        cin>>num[i];        
    }

    for(int i=0;i<N;i++){
        for(int j=0;j<i;j++){
            if(num[j]<num[i]){
                dp[i]=max(dp[i],dp[j]+1);
            }
        }
    }
    
    int result=0;
    for(int i=0;i<N;i++){
        if(result<dp[i]){
            result=dp[i];
        }
    }

    cout<<result<<"\n";
    
    return 0;
}