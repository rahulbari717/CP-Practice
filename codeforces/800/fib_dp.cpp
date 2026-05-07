/*
Q) return nth fibonacii no. 
*/

#include <bits/stdc++.h>
using namespace std; 
const int N = 1e5+10; 
int dp[N]; 

int fib(int n){
    // base case 
    if(n == 0 || n == 1) return n;
    // memoise karna  
    if(dp[n] != -1) return dp[n]; // if dp[n] already calculate and store then return the value.  
    return dp[n] = (fib(n-1) + fib(n-2)); 
}

int main(){
    memset(dp, -1, sizeof(dp));  // this fill array with -1 value; 

    int n; cin >> n; 
    cout << fib(n) <<endl ; 
    return 0; 
}