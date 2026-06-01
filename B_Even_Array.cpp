#include <bits/stdc++.h>
using namespace std;

// Speed
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr);

int main() {
    fastio();

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> a(n);

        for(int i = 0; i < n; i++)
            cin >> a[i];

        int evenMismatch = 0;
        int oddMismatch = 0;

        for(int i = 0; i < n; i++) {

            // parity mismatch
            if((i % 2) != (a[i] % 2)) {

                if(i % 2 == 0)
                    evenMismatch++;
                else
                    oddMismatch++;
            }
        }

        if(evenMismatch != oddMismatch)
            cout << -1 << '\n';
        else
            cout << evenMismatch << '\n';
    }

    return 0;
}