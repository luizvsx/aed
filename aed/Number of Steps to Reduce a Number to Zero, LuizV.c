#include<stdio.h>
int main(){

    int step, a = 0, stept, stepth;
    printf("digitar um numero inteiro: ");
    scanf("%d", &a);
    if( a%2)
        step = a/2;
        else
        a = a -1;
    step = a/2;    
    if( step%2)
        step = step - 1;
        else
        printf("valor: %d", &step);
        stept = step/2;
        if( stept%2)
            stept = stept - 1;
            else
            printf("valor: %d", &stept);
            stepth = stept/2;
            if( stepth%2)
                stepth = stepth - 1;
                else
                    printf("valor: %d", stepth);
return 0;
}
