/*
오늘은 2007년 1월 1일 월요일이다. 그렇다면 2007년 x월 y일은 무슨 요일일까? 
이를 알아내는 프로그램을 작성하시오.
첫째 줄에 빈 칸을 사이에 두고 x(1 ≤ x ≤ 12)와 y(1 ≤ y ≤ 31)이 주어진다. 
참고로 2007년에는 1, 3, 5, 7, 8, 10, 12월은 31일까지, 
4, 6, 9, 11월은 30일까지, 2월은 28일까지 있다.
첫째 줄에 x월 y일이 무슨 요일인지에 따라 SUN, MON, TUE, WED, THU, FRI, SAT중 하나를 출력한다.
*/

// 1월 1일은 월요일.
// 1월 8일은 월요일.(1)
// 1월 30일 -> 29일이 월이니까 화요일. 1%7=1인데 30%7=2
// 2월 1일 -> 저기서 이틀뒤니까 4가 나와야 함. 31+1%7=4 즉, 목요일
// 2월 12일이면... 월(1)이 나와야하걸랑 -> 31+12=43%7=6*7+1


#include<iostream>
#include<string>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    string date[7]={ "SUN","MON", "TUE", "WED", "THU","FRI","SAT"};
    int months[12]={31,28,31,30,31,30,31,31,30,31,30,31};
    int month,day;
    cin>>month>>day;
    
    int diff=0;
    for(int i=0;i<month-1;i++){
        diff+=months[i];    
    }
    diff+=day; 
    cout<<date[diff%7]<<"\n";
    
    return 0;
}