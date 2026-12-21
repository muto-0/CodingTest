#include<iostream>
#include<string>
#include<vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    string str;
    cin >> str;

    int end='z'-'a';
    vector<int> arr(end+1,-1);
    
    for (int i = 0; i <(int)str.size(); i++) {
        int n=str[i]-'a';
        if (arr[n] == -1) {      
            arr[n] = i;
        }
    }

    for (int i = 0; i <=end; i++) {
        cout << arr[i] << " ";
    }
    cout<<"\n";
    return 0;
}