#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int t, n, q, l, r;
    cin >> t;
    while(t--){
        cin >> n >> q;
        int a[n+1], b[n+1];
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        for(int i = 1; i <= n; i++){
            cin >> b[i];
        }
        int c[n+1];
        for(int i = n; i >= 1; i--){
            if(i == n){
                c[i] = max(a[n], b[n]);
            }
            else{
                c[i] = max(max(a[i], b[i]), c[i+1]);
            }
        }
        long long prefix[n+1];
        prefix[0] = 0;
        for(int i = 1; i <= n; i++){
            prefix[i] = prefix[i-1] + c[i];
        }
        for(int i = 0; i < q; i++){
            cin >> l >> r;
            cout << prefix[r] - prefix[l-1];
            if(i < q-1) cout << " ";
        }
        cout << "\n";
    }
    return 0;
}