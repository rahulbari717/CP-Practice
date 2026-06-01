#include <bits/stdc++.h>
using namespace std;

// void solve(){
    
// }

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    char s; int a,b; 
    cin >>a>>s>>b;

    if(s == '<'){
        if(a < b) {
            cout<<"Right\n"; 
        } else {
            cout<<"Wrong\n";
        }
    } else if(s == '>') {
        if(a > b) {
            cout<<"Right\n"; 
        } else {
            cout<<"Wrong\n";
        }
    } else if(s == '=') {
        if(a == b){
            cout<<"Right\n"; 
        } else {
            cout<<"Wrong\n";
        }
    } 

    // int t; cin >> t;
    // while (t--) {
    //     solve();
    // }
    return 0;
}