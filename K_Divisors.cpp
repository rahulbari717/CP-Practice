#include <bits/stdc++.h>
using namespace std; 

int main(){
    int n; cin >> n; 
    // print divisor 
    for(int i=1;i<=n; i++){
        if(n%i ==0) cout <<i<< endl;
    }

    return 0; 
}
