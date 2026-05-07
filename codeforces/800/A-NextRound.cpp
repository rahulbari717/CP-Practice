
#include <bits/stdc++.h>        // for stl 

using namespace std; 

int main(){
// The first line of the input contains two integers n and k (1 ≤ k ≤ n ≤ 50) separated by a single space.
    
    int n,k; 
    cin>>n>>k; 
    int scores[50];

    for(int i = 0; i < n; i++){
        cin >> scores[i];  // store in array!
    }
    int count =0; 
    for(int i=0; i <n; i++){
        if (scores[i] >= scores[k-1] && scores[i] > 0) count++; 
    }
    cout << count; 
    return 0; 
}

