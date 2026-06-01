#include <bits/stdc++.h>
using namespace std;
using ll = long long; 
// void solve(){
    
// }

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll a,b,k; cin>>a>>b>>k;

    if(a % k == 0 && b %k == 0){
        cout<<"Both\n"; 
    }
    else if(a % k == 0){
        cout<<"Memo\n"; 
    }  
    else if(b %k == 0){
        cout<<"Momo\n"; 
    } else {
        cout<<"No One"; 
    }

    // int t; cin >> t;
    // while (t--) {
    //     solve();
    // }
    return 0;
}