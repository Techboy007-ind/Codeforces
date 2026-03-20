#include <iostream>
using namespace std;
int main(){
    string s;
    cin >> s;
    int c = 0;
    for(char j ='a'; j<='z'; j++){
        int i = 0;
        while(s[i] != '\0'){
            if(s[i] == j){
                c++;
                break;
            }
            i++;
        }
    }
    if(c%2 != 0){
        cout << "IGNORE HIM!";
    }
    else{
        cout << "CHAT WITH HER!";
    }
    return 0;
}