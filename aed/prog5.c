//Fac¸a um programa que pec¸a ao usuario para digitar 10 valores e some-os

#include<stdio.h>
#include<stdlib.h>

int main(){
    int i, v = 0, s = 0;
    for(i = 0; i < 10; i++){
        printf("Digite um valores a serem somados e :");
        scanf("%d", &v);
        s =  s + v;
    }
        printf("A Soma dos valores e:  %d", s);
       
    }
