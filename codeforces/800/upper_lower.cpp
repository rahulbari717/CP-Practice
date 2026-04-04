
#include <iostream>
#include <bits/stdc++.h>
using namespace std;
 
void printBin(uint8_t n){
    for(int i = 7; i >= 0; i--){   // iterate from MSB to LSB
        cout << ((n >> i) & 1); 
    }
    cout << endl; 
}

int main(){
    for(char ch = 'A'; ch <= 'C'; ch++){
        cout<< ch << endl; 
        printBin(uint8_t(ch)); 
    }
    cout << endl; 

    for(char ch = 'a'; ch <= 'c'; ch++){
        cout<< ch << endl; 
        printBin(uint8_t(ch)); 
    }

    return 0; 
}