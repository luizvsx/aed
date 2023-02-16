//Number of Steps to Reduce a Number to Zero
#include<stdio.h>

int main( void ){
    int i = 0, n;

    printf("digitar um numero inteiro: ");
    scanf("%d", &n);
    
    do{
    if ( n % 2 == 0 ) {
        n = ( n / 2 );
    }    
    else {
        n = ( n - 1 );
    }      
    i == i++;    
    }while( n != 0 );

    printf("o total de passos que teve foi:  %d ", i);
    
}