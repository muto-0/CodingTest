//모든 점수를 점수/M*100으로 고쳤다.

#include<iostream>
#include<vector>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    
    int N,max;
    double score=0.0;
    cin>>N;
    vector<int> v(N);
    
    for(int i=0;i<N;i++){
        cin>>v[i];
        if(i==0){
            max=v[i];
        }
        if(max<v[i]){
            max=v[i];
        }
    }
    
    for(int i=0;i<N;i++){
        score+=(double)v[i]/max*100;
    }
    cout<<score/N<<"\n";
    
    return 0;
}