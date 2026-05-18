/*
Q) wap to calculate sum and product of all elements in array 

*/

#include <stdio.h>

void printArray(int *a, int n){
    for(int i=0; i<n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n"); 
}

int main(){
    int arr[] = {2,-5,6,4,9,4,7,-7,9};
    int n = sizeof(arr)/ sizeof(int); 

    printArray(arr, n); 
    return 0;
}