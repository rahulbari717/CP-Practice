#include <bits/stdc++.h>
using namespace std;

// void solve(){
    
// }

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x,y,z; cin >> x >> y >> z; 
    int ans = 0;  

    if((x+z) < y) {
        cout << ans; 
    } else {

        ans = ((x+z)-y)+1;
        cout << ans; 
    } 

    return 0;
}