/*
There are three dice, each with six faces.

When these dice are rolled simultaneously, find the probability that the values 
4,5,6 each appear exactly once. calculte probability usign fav outcome and divide iwth total 216

*/

#include <bits/stdc++.h>
using namespace std; 

int main() {
    // 3 dice, 6 faces
    vector<vector<int>> dice(3, vector<int>(6));

    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 6; ++j) {
            cin >> dice[i][j];
        }
    }

    int favorable_outcomes = 0;
    int total_outcomes = 216; 

    // Iterate through all possible combination of rolls
    for (int d1 = 0; d1 < 6; ++d1) {
        for (int d2 = 0; d2 < 6; ++d2) {
            for (int d3 = 0; d3 < 6; ++d3) {
                
                // Get the values on the faces
                vector<int> current_roll = {dice[0][d1], dice[1][d2], dice[2][d3]};
                
                sort(current_roll.begin(), current_roll.end());

                if (current_roll[0] == 4 && current_roll[1] == 5 && current_roll[2] == 6) {
                    favorable_outcomes++;
                }
            }
        }
    }

    double probability = (double)favorable_outcomes / total_outcomes;

    // Output with high precision 
    cout << fixed << setprecision(10) << probability << endl;

    return 0;
}