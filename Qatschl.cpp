#include <iostream>
using namespace std;
int main() {
    int n,t;
    cin >> n;
    cin >> t;
    string s;
    cin >> s;
    int y = 0;
    while(true){
    string temp = s; 
    for(int i = 0; i < n-1; i++){
        if(s[i]=='B' && s[i+1]=='G'){
            temp[i]   = 'G';
            temp[i+1] = 'B';
        }
    }
    s = temp; 
    y++;
    if(y==t) break;
}  
    cout << s;
    return 0;
}