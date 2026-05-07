#include <bits/stdc++.h>
using namespace std;

void solve() {
    int N, X;
    cin >> N >> X;
    
    int max_candy = 0;
    
    for (int i = 0; i < N; i++) {
        int curr_jar; cin >> curr_jar;
        
        // Check evenly divided among X children
        if (current_jar % X == 0) {
            if (current_jar > max_candy) {
                max_candy = current_jar;
            }
        }
    }
    
    cout << max_candy << endl;
}

int main() {
    int t; 

    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}