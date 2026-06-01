#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;

    while(t--) {
        string s; cin >> s;

        int dp2 = 0;
        int dp13 = 0;

        for(char c : s) {

            if(c == '2') {
                dp2++;
            }
            else if(c == '1' || c == '3') {
                dp13 = max(dp13 + 1, dp2 + 1);
            }
        }

        int best = max(dp2, dp13);

        cout << (int)s.size() - best << '\n';
    }

    return 0;
}