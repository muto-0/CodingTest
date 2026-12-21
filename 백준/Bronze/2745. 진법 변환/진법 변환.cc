#include<iostream>
#include<string>
#include<cmath>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    string N;
    int B;
    cin>>N>>B;
    int dup=N.size()-1;
    long long sum=0;
    
    for(int i=0;i<N.size();i++){
        if(isdigit(N[i])){
            sum+=(N[i]-'0')*pow(B,dup);
        }else{
            int alp=N[i]-'A'+10;
            sum+=alp*pow(B,dup);
        }
        dup--;
    }

    cout<<sum<<"\n";
    
    return 0;
}
