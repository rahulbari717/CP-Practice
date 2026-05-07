#include <bits/stdc++.h>
using namespace std; 

const int N = 1e5+10; 
int k; 
int h[N]; 
int dp[N]; 

/*
This function return ith index min cost 
brute force recurrsion code O(2^n) exponetial TC
*/

/* int fun(int i){
    // base case 
    if(i==0) return 0; 

    int cost = INT_MAX;
    // way 1
    cost = min(cost, fun(i-1) + abs(h[i] - h[i-1])); 

    // way 2
    if(i>1) cost = min(cost, fun(i-2) + abs(h[i] - h[i-2])); 

    return cost; 
}
 */

int fun(int i){
    // base case 
    if(i==0) return 0; 
    if(dp[i] != -1) return dp[i]; 

    int cost = INT_MAX;
    // K ways 
    for(int j=1; j<=k; j++){
        if(i-j >= 0){
            cost = min(cost, fun(i-j) + abs(h[i] - h[i-j])); 
        }
    } 

    return dp[i] = cost; 
}

int main(){
    memset(dp, -1, sizeof(dp)); 
    int n; cin >> n >> k; 
    for(int i=0; i<n; i++){
        cin>>h[i]; 
    }
    cout << fun(n-1); 
    return 0; 
}