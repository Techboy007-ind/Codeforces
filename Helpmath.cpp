#include <iostream>
using namespace std;
int main(){
    string s;
    cin >> s;
    int i = 0, c1=0, c2=0, c3=0;
    while(s[i] != '\0'){
        if(s[i] == '1')
            c1++;
        if(s[i] == '2')
            c2++;
        if(s[i] == '3')
            c3++;
        i++;
    }
 
    for(int i = 0; i < c1; i++){
        if(i == c1-1 && c2==0 && c3==0)
            cout << "1";
        else
            cout << "1+";
    }
    for(int i = 0; i < c2; i++){
        if(i == c2-1 && c3==0)
            cout << "2";
        else
            cout << "2+";
    }
    for(int i = 0; i < c3; i++){
        if(i == c3-1)
            cout << "3";
        else
            cout << "3+";
    }
 
}