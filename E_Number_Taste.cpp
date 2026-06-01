#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int k;
        cin >> k;

        int cnt = 0;
        int num = 1;

        while(cnt < k){
            if(num % 3 != 0 && num % 10 != 3){
                cnt++;
                if(cnt == k){
                    cout << num << "\n";
                }
            }
            num++;
        }
    }
    return 0;
}