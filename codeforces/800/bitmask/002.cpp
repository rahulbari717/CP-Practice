#include <iostream>
using namespace std;

void solve() {
    char grid[3][3];
    int target_mask = (1 << 0) | (1 << 1) | (1 << 2); // Binary 111 (for A, B, C)

    for (int i = 0; i < 3; i++) {
        int current_row_mask = 0;
        bool has_question = false;

        for (int j = 0; j < 3; j++) {
            cin >> grid[i][j];
            if (grid[i][j] == '?') {
                has_question = true;
            } else {
                // Map 'A'->0, 'B'->1, 'C'->2 and set that bit
                current_row_mask |= (1 << (grid[i][j] - 'A'));
            }
        }

        // If this is the row with the '?', find the unset bit
        if (has_question) {
            int missing_bit_mask = target_mask ^ current_row_mask;
            
            // Convert bit position back to character
            if (missing_bit_mask & (1 << 0)) cout << 'A' << endl;
            else if (missing_bit_mask & (1 << 1)) cout << 'B' << endl;
            else if (missing_bit_mask & (1 << 2)) cout << 'C' << endl;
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