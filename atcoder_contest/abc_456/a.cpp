/*
There are three dice, each with six faces.
Each die has 
1,2,3,4,5,6 written on its faces.

When these dice are rolled simultaneously, is it possible for the sum of the rolled values to be 
X?

6+6+6= 18 max value and for min 1+1+1= 3

*/

#include <bits/stdc++.h>
using namespace std; 

int main(){

    int x; cin >> x; 
    if(x >= 3 && x<= 18){
        cout << "Yes"; 

    } else {
        cout << "No"; 
    }

    return 0; 
}