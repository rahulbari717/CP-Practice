#include <bits/stdc++.h>
using namespace std;

int main() {
    // Generate enough primes
    const int LIMIT = 200000;
    vector<bool> sieve(LIMIT, true);
    sieve[0] = sieve[1] = false;
    for (int i = 2; i < LIMIT; i++)
        if (sieve[i])
            for (int j = 2*i; j < LIMIT; j += i)
                sieve[j] = false;
    
    vector<long long> primes;
    for (int i = 2; i < LIMIT; i++)
        if (sieve[i]) primes.push_back(i);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        for (int i = 0; i < n; i++)
            cout << primes[i] * primes[i+1] << " ";
        cout << "\n";
    }
    return 0;
}