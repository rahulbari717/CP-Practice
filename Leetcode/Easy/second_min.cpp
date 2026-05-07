#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    double min1 = 1e18, min2 = 1e18; // Use large value for initialization
    
    for(int i = 0; i < n; i++) {
        double val;
        cin >> val;
        
        if (val < min1) {
            min2 = min1;
            min1 = val;
        } else if (val < min2 && val > min1) {
            min2 = val;
        }
    }
    
    // Set precision to match Codeforces problem requirements
    cout << fixed << setprecision(2) << min2 << endl;
    
    return 0;
}