// 2. Crie um programa que le 6 valores inteiros e, em seguida, mostre na tela os valores lidos.
#include<stdio.h>
#include<stdlib.h>
int main(){
    int v[6], i;
    for(i = 0; i < 6; i++){
        printf("digite um valor inteiro: ");
        scanf("%d", &v[i]);}
        printf("os valores lidos foi: " );            
        for(i = 0; i < 6; i++){
        printf(" %d", v[i] );}

}