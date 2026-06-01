#include <bits/stdc++.h>
using namespace std; 

int main(){
    int t; cin>>t; 
    while(t--){
        char a, op, b;  cin>>a>>op>>b; 
        cout <<((a-'0') + (b-'0')) <<'\n'; 
    }
    return 0; 
}