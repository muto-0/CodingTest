/*열로 출력*/

#include<iostream>
#include<string>
using namespace std;
int main(){
	cin.tie(NULL);
    ios::sync_with_stdio(false);    
    
    string str;
	string arr[5][15];
	for(int i=0;i<5;i++){
		cin>>str;
		for(int j=0;j<str.size();j++){
			arr[i][j]=str[j];
		}
	}
    for(int j=0;j<15;j++){
        for(int i=0;i<5;i++){
            if(! arr[i][j].empty()){
                cout<<arr[i][j];
            }
        }
    }
    cout<<"\n";    
	
	return 0;
}