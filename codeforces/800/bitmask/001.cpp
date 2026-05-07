/*
    You are given three digits a
, b
, c
. Two of them are equal, but the third one is different from the other two.

Find the value that occurs exactly once.
*/

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int a,b,c; 
    cin >> a >> b >> c;

    if(0 <= a <= 9  && 0 <= b <= 9 && 0 <= c <= 9) {
        cout << (a^b^c) << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;

    if(1<= t<= 270) {
        while (t--) {
            solve(); 
        }
    }

    return 0;
}