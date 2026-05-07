/*
Q) given an array of size n, for every i from 0 to n-1, output max
    eg ==> arr      1 0 5 4 6 8 
        max_arr     1 1 5 5 6 8 
*/

#include <bits/stdc++.h>
using namespace std; 

int main(){
    int n; cin>>n; 

    int mx = INT_MIN; 
    int a[n]; 

    for(int i=0; i<n; i++){
        cin>>a[i];
    }

    for(int i=0; i<n; i++){
        mx = max(mx,a[i]); 
        cout << mx << endl; 
    }


    // int arr[] = {1,0,5,4,6,8}; 
    // int max_arr[]; 



    return 0; 
}