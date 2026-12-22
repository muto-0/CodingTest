#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);

    int N;
    cin>>N;
    vector<int> arr(N,0);
    vector<int> dp(N,0);
    
    for(int i=0;i<N;i++){
        cin>>arr[i];
    }

    dp[0]=arr[0];
    
    for(int i=1;i<N;i++){
        dp[i]=max(arr[i],dp[i-1]+arr[i]);
    }

    int answer=dp[0];
    for(int i=0;i<N;i++){
        if(answer<dp[i]){
            answer=dp[i];
        }
    }

    cout<<answer<<"\n";
    
    return 0;
}