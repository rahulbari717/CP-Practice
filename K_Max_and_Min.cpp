#include <bits/stdc++.h>
using namespace std;

void solve(){
    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b, c; 
    cin>>a>>b>>c;

    cout<<(min(min(a,b), c)) <<" "<<(max(max(a,b),c));  

    // int t; cin >> t;
    // while (t--) {
    //     solve();
    // }
    return 0;
}