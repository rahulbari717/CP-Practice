#include <bits/stdc++.h>
using namespace std;


int main(){

    int a, b; cin >> a >> b;

    int win_A = 0;
    int draw = 0;
    int win_B = 0;

    for(int x = 1; x <= 6; x++){

        int dice_a = abs(a - x);
        int dice_b = abs(b - x);

        if(dice_a < dice_b) win_A++;

        else if(dice_a == dice_b) draw++;

        else win_B++;
    }

    cout << win_A << " " << draw << " " << win_B;

    return 0;
}