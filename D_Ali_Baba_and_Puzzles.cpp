#include <bits/stdc++.h>
using namespace std;
using ll = long long; 

// void solve(){
    
// }

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll a,b,c; 
    ll d; 
    cin>>a>>b>>c>>d; 

    if (
            // a + b + c == d ||
            a + b - c == d ||
            a + b * c == d ||

            a - b + c == d ||
            // a - b - c == d ||
            a - b * c == d ||

            a * b + c == d ||
            a * b - c == d 
            // a * b * c == d
        ) {
            cout << "YES";
        } else {
            cout << "NO";
        }

    // int t; cin >> t;
    // while (t--) {
    //     solve();
    // }
    return 0;
}