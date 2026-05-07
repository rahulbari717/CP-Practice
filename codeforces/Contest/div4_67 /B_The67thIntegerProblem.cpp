#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int a[7];
        int sum = 0, maxVal = -1000;
        
        for (int i = 0; i < 7; i++) {
            cin >> a[i];
            sum += a[i];
            maxVal = max(maxVal, a[i]);
        }
        
        // Negate all 7, then un-negate the biggest one
        cout << -sum + 2 * maxVal << "\n";
    }
    
    return 0;
}