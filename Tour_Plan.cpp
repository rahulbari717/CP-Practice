#include <bits/stdc++.h>
using namespace std;

int main() {
    int X, Y, Z;
    cin >> X >> Y >> Z;

    if(Z <= 50) {
        cout << X;
    } 
    else {
        int extra = Z - 50;
        cout << X + (extra * Y);
    }

    return 0;
}