#include<stdio.h>
#include<stdlib.h>

int main(){
    int A[6]= { 1, 0, 5, -2, -5, 7}, i, f;
    
    for(i = 0; i <6; i ++){
    printf(" %d ", A[i] );}

    f = A[0] + A[1] + A[5];
    printf("%d", f);

    A[4] = 100;

    for(i = 0; i <6; i ++){
    printf(" \n%d ", A[i] );}
}