#include<stdio.h>
#include<stdlib.h>

int main(){
    int i, v = 0, s = 0;
    for(i = 0; i < 10; i++){
        printf("Digite um valores a serem somados e :");
        scanf("%d", &v);
        s =  s + v;
    }
        printf("A media dos valores e:  %d", s/10);
       
    }
