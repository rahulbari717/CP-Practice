
#include <bits/stdc++.h>
using namespace std; 

// void solve(){
    
// }

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string t; cin >> t;
    // Count distinct characters using a set
    set<char> distinct_chars(t.begin(), t.end());
    int count = distinct_chars.size();
    
    if(count % 2 == 0) {
        cout << "CHAT WITH HER!";
    } else {
        cout << "IGNORE HIM!";
    }

    return 0;
}