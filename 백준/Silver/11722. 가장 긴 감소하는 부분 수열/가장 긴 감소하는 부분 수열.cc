/*수열 A가 주어졌을 때, 가장 긴 감소하는 부분 수열을 구하는 프로그램.
예를 들어, 수열 A = {10, 30, 10, 20, 20, 10} 인 경우에 
가장 긴 감소하는 부분 수열은 A = {10, 30, 10, 20, 20, 10}  이고, 
길이는 3이다.
6
10 30 10 20 20 10 */

#include<iostream>
#include<vector>

using namespace std;

int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);

    int N;
    cin>>N;
    vector<int> arr(N,0);
    vector<int> dp(N,1);
    
    for(int i=0;i<N;i++){
        cin>>arr[i];
    }

    for(int i=0;i<N;i++){
        for(int j=0;j<i;j++){
            if(arr[j]>arr[i]){
                dp[i]=max(dp[i],dp[j]+1);
            }
        }
    }

    int maxLen=0;
    for(int i=0;i<N;i++){
        if(maxLen<dp[i]){
            maxLen=dp[i];
        }
    }

    cout<<maxLen<<"\n";
    return 0;
}