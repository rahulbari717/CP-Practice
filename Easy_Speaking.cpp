#include <bits/stdc++.h>
using namespace std;

bool isVowel(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || 
            c == 'o' || c == 'u');
}

int main() {
    int T; cin >> T;

    while(T--) {
        int N; string S;

        cin >> N;
        cin >> S;

        int cnt = 0;
        bool hard = false;

        for(int i = 0; i < N; i++) {

            if(!isVowel(S[i])) {
                cnt++;
            } 
            else {
                cnt = 0;
            }

            if(cnt >= 4) {
                hard = true;
                break;
            }
        }

        if(hard) {
            cout << "Yes\n";
        } 
        else {
            cout << "No\n";
        }
    }

    return 0;
}