#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N, K;
    cin >> N >> K;
    
    int seats_nedds = (N / 2) + 1;
    
    int additional = max(0, seats_nedds - K);
    
    cout << additional << endl;
    return 0;
}