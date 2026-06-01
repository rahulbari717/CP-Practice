#include <bits/stdc++.h>
using namespace std; 

int main(){
    int t; cin>>t; 
    while(t--){
        int n; cin>>n; 
        vector<int>v(n); 
        for(int i=0; i<n; i++){
            cin>>v[i]; 
        }
        // for(int i=0; i<n; i++){
        //     cerr<<v[i]<<" "; 
        // }
        int count = 0; int mx = 0;

        for(int i = 0; i < n; i++){

            if(v[i] == 0){
                count++;
                mx = max(mx, count);
            }
            else{
                count = 0;
            }
        }
        cout << mx << "\n";
    }
    return 0;
}