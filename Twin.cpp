#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin >> n;
    int c[n];
    for(int j = 0; j < n; j++){
        cin >> c[j];
    }
 
    int sum = 0;
    for(int j = 0; j < n; j++){
        sum += c[j];
    }
 
    sort(c, c + n, greater<int>());
 
    int mysum = 0;
    int c1 = 0;
    for(int j = 0; j < n; j++){
        mysum += c[j];
        c1++;
        if(mysum > (sum - mysum)){
            break;
        }
    }
 
    cout << c1;
    return 0;
}