#include<iostream>
#include<string>
#include<cctype>
using namespace std;

int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);

    string str;
    cin >> str;

    int count[26] = {};

    for(int i = 0; i < str.size(); i++){
        int n = toupper(str[i]) - 'A';
        count[n]++;
    }

    int max = count[0];
    int where = 0;
    bool check = false;

    for(int i = 0; i < 26; i++){
        if(max < count[i]){
            max = count[i];
            where = i;
        }
    }

    for(int i = 0; i < 26; i++){
        if(count[i] == max && where != i){
            check = true;
            break;
        }
    }

    if(check){
        cout << "?" << "\n";
    }else{
        cout << static_cast<char>(where + 'A') << "\n";
    }

    return 0;
}