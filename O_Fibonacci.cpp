#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 60;

ll dp[N]; 

ll fib(int n){
    // base case 
    // Base cases matching the problem description exactly
    if(n == 1) return 0; 
    if(n == 2) return 1;

    // memoisations

    if(dp[n] != -1) return dp[n];

    return dp[n] = (fib(n-1) + (fib(n-2))); 
}

int main(){

    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n; cin>>n; 
    memset(dp, -1, sizeof(dp)); 
    cout<<(fib(n));

    return 0;

}