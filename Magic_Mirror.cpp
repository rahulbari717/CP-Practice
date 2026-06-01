#include <bits/stdc++.h>
using namespace std;

int main() {
    int T; cin >> T;

    while(T--) {
        int N; cin >> N;
        vector<int> A(N);

        for(int i = 0; i < N; i++) {
            cin >> A[i];
        }
        int sum = A[0] + A[N - 1];
        bool ok = true;

        for(int i = 0; i < N / 2; i++) {
            if(A[i] + A[N - 1 - i] != sum) {
                ok = false;
                break;
            }
        }
        if(ok) {
            cout << "Yes\n";
        }
        else {
            cout << "No\n";
        }
    }
    return 0;
}