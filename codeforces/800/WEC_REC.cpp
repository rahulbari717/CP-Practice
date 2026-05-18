#include <bits/stdc++.h>
using namespace std;

void solve(){
    int N, X, K; cin >> N >> X >> K;
    
    // Count frequency of each score; 
    map<int, int> freq;
    
    for(int i = 0; i < N; i++){
        int score;
        cin >> score;
        freq[score]++;
    }
    
    // Get unique scores in descending order
    vector<int> scores;
    for(auto& p : freq){
        scores.push_back(p.first);
    }
    sort(scores.rbegin(), scores.rend()); // Sort descending
    
    // Count candidates in top K clusters
    int eligible = 0;
    for(int i = 0; i < min(K, (int)scores.size()); i++){
        eligible += freq[scores[i]];
    }
    
    // Select minimum of eligible candidates and capacity X
    int selected = min(eligible, X);
    cout << selected << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}