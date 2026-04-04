/*
Luke Skywalker gave Chewbacca an integer number x. Chewbacca isn't good at numbers but he loves inverting digits in them. Inverting digit t means replacing it with digit 9 - t.

Help Chewbacca to transform the initial number x to the minimum possible positive number by inverting some (possibly, zero) digits. The decimal representation of the final number shouldn't start with a zero.

Input
The first line contains a single integer x (1 ≤ x ≤ 1018) — the number that Luke Skywalker gave to Chewbacca.

Output
Print the minimum possible positive number that Chewbacca can obtain after inverting some digits. The number shouldn't contain leading zeroes.

Examples
InputCopy
27
OutputCopy
22
InputCopy
4545
OutputCopy
4444

*/

#include <iostream>
#include <bits/stdc++.h>
using namespace std;
 
int main(){
    string x;
    cin>>x;
 
    string ans = "";
    for(int i=0; i<x.size(); i++){
        char ch = x[i];
        int y = ch - '0';
        int inverted = 9 - y;
        ans += (min(y, inverted)+'0');
    }
 
    if(ans[0] == '0'){
        ans[0] = '9';
    }
 
    cout<<ans<<endl;
    return 0;
}