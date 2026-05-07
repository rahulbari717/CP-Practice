#include <iostream>
using namespace std;

void solve() {
    int n; cin >> n; 
    int arr[n]; 
    for (int i=0; i<n; i++){
        cin >> arr[i]; 
    }

// Step 1: Calculate XOR of all numbers
    int result = 0;  // Start with 0
    for (int i = 0; i < n; i++){
        result = result ^ arr[i];  // XOR each element
    }
    
    // Step 2: Check if n is odd or even
    if (n % 2 == 1) {  // ODD
        cout << result << "\n";
    } 
    else {  // EVEN
        if (result == 0) {
            cout << 0 << "\n";
        } else {
            cout << -1 << "\n";
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while (t--) solve();
    return 0;
}