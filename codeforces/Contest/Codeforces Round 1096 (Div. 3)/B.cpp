#include <bits/stdc++.h>
using namespace std;

int main() {

    int t; cin >> t;

    while (t--) {
        int n; cin >> n;
        
        string s; cin >> s;

        int open = 0, close = 0;

        for (auto c : s) {
            if (c == '(') open++;
            else close++;
        }

        cout << (open == close ? "YES\n" : "NO\n");
    }

    return 0;
}