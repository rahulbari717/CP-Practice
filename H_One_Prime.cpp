#include <bits/stdc++.h>
using namespace std;

int main() {

    int n; cin >> n;
    vector<bool> prime(n + 1, true);

    prime[0] = false;
    prime[1] = false;

    for(int i = 2; i * i <= n; i++) {

        if(prime[i]) {

            // start from i*i
            for(int j = i * i; j <= n; j += i) {
                prime[j] = false;
            }
        }
    }

    if(prime[n])
        cout << "YES";
    else
        cout << "NO";

    return 0;
}