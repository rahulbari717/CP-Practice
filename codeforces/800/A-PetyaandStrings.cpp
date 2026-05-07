#include <bits/stdc++.h>
using namespace std;

int main(){
    string a, b;
    cin >> a >> b;

    // Convert string 'a' to lowercase character by character
    for(auto &c : a) {
        c = tolower(c);
    }

    // Convert string 'b' to lowercase character by character
    for(auto &c : b) {
        c = tolower(c);
    }

    if(a < b)       cout << -1;
    else if(a > b)  cout << 1;
    else            cout << 0;

    return 0;
}