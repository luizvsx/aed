#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct pessoa {
    char nome[50], rua[50];
    int idade, numero;
};

int main(){
    struct pessoa p[4];
    int i;
    for(i = 0; i < 4; i++){
        printf("Digite o nome, rua, numero e idade: ");
        gets(p[i].nome);
        gets(p[i].rua);
        scanf("%d", &p[i].numero);
        scanf("%d", &p[i].idade);
    }
    for(i = 0; i < 4; i++){
        printf("%s %s %d %d)", p[i].nome, p[i].rua, p[i].numero, p[i].idade);
    }
}