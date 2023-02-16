//Fac¸a um algoritmo utilizando o comando while que mostra uma contagem regressiva
//na tela, iniciando em 10 e terminando em 0. Mostrar uma mensagem “FIM!” apos a ´
// contagem.

#include<stdio.h>

int main(){
    int i = 10;
    printf("contagem regressiva de 10 a 0");
    while(i < 11 && i >= 0){
        printf(" \n %d", i--);
    }
    printf("\nFIM!");
return 0;
}