#include <bits/stdc++.h>
using namespace std;

// void solve(){
    
// }

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s;
    
    vector<int> nums;
    
    // Extract numbers from string
    for (int i = 0; i < s.length(); i++) {
        if (s[i] != '+') {
            nums.push_back(s[i] - '0');  // Convert char to int
        }
    }
    
    // Sort the numbers
    sort(nums.begin(), nums.end());
    
    // Print with "+"
    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i];
        if (i < nums.size() - 1) {
            cout << "+";
        }
    }
    
    return 0;
    // int t; cin >> t;
    // while (t--) {
    //     solve();
    // }

}