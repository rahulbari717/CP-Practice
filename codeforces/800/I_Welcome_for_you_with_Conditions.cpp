/*
Given two numbers A and B. Print "Yes" if A is greater than or equal to B. Otherwise print "No".

Input
Only one line containing two numbers A and B (0  ≤  A, B  ≤  100).

Output
Print "Yes" or "No" according to the statement.

*/

#include <bits/stdc++.h>
using namespace std;

// void solve(){
    
// }

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b; cin >> a >> b; 

    if(a>=b){
        cout <<"Yes"; 
    } else {
        cout <<"No"; 
    }


    // int t; cin >> t;
    // while (t--) {
    //     solve();
    // }
    return 0;
}