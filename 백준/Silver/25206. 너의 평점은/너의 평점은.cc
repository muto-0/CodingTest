/*
전공평점은 전공과목별 (학점 × 과목평점)의 합을 학점의 총합으로 나눈 값이다.
등급에 따른 과목평점은 : 에이쁠 4.5 에이 4.0 디제로 1.0까지 있고 마이너스는 없고 에프는 0.0
등급이 P인 과목은 계산에서 제외해야 한다

20줄에 걸쳐 치훈이가 수강한 전공과목의 과목명, 학점, 등급이 공백으로 구분되어 주어진다.
과목명은 알파벳 대소문자 또는 숫자로만 이루어져 있으며, 띄어쓰기 없이 주어진다. 
학점은 1.0,2.0,3.0,4.0중 하나이다.
등급은 A+,A0,B+,B0,C+,C0,D+,D0,F,P중 하나이다.

출력예시 : 3.284483*/
#include<iostream>
#include<string>
using namespace std;
int main(){
    cin.tie(NULL);
    ios::sync_with_stdio(false);
    string name;
    double score;
    string degree;
    double sum=0.0; double scoreSum=0;
    for(int i=0;i<20;i++){
        cin>>name>>score>>degree;
        if(degree=="P"){
            continue;
        }
        if(degree=="A+"){
            sum+=score*4.5;
            scoreSum+=score;
        }else if(degree=="A0"){
            sum+=score*4.0;
            scoreSum+=score;
        }else if(degree=="B+"){
            sum+=score*3.5;
            scoreSum+=score;
        }else if(degree=="B0"){
            sum+=score*3.0;
            scoreSum+=score;
        }else if(degree=="C+"){
            sum+=score*2.5;
            scoreSum+=score;
        }else if(degree=="C0"){
            sum+=score*2.0;
            scoreSum+=score;
        }else if(degree=="D+"){
            sum+=score*1.5;
            scoreSum+=score;
        }else if(degree=="D0"){
            sum+=score*1.0;
            scoreSum+=score;
        }else if(degree=="F"){
            sum+=score*0.0;
            scoreSum+=score;
        }
    }
    cout<<sum/scoreSum<<"\n";
    
    return 0;
}