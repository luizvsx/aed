#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(void){
//ponteiro para armazenar nomes;
char *nomes = NULL;
int capacidade_nomes = 0;
int tamanho_nomes = 0;
int opcao;

while ( 1 )
{
    printf("\nMENU\n");
    printf("1) Adicionar nome\n");
    printf("2) Remover nome\n");
    printf("3) Listar\n");
    printf("4) Sair\n");    
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);

switch ( opcao )
{
    case 1: // adicionar nome
        printf("digite o nome a ser adicionado: ");
        char nome[100];
        scanf("%s", nome);
        int tamanho_nome = strlen(nome) + 1; // tamanho do novo nome (incluindo o caractere nulo)
        if(tamanho_nomes + tamanho_nome > capacidade_nomes){
            capacidade_nomes = 2 * (tamanho_nomes + tamanho_nome);
            nomes = realloc(nomes, capacidade_nomes);  
        }
        strcat(nome, nomes);
        strcat(nomes, " ");
        tamanho_nomes += tamanho_nome;
        printf("Nome adicionado com sucesso!\n");
        break;  

    case 2: //remover nome
        printf("digite o nome a ser removido: ");
        char nome_remover[100];
        scanf("%s", nome_remover);
        char *posicao = strstr(nomes, nome_remover);
        if(posicao != NULL){
            int tamanho_nome = strlen(nome_remover) + 1;
            memmove(posicao, posicao + tamanho_nome, strlen(posicao + tamanho_nome) + 1);
            tamanho_nomes -= tamanho_nome;
            printf("Nome removido com sucesso!\n");
        }else{
            printf("Nome nao encontrado na string!\n");
        }
        break;

    case 3: //listar nomes
        printf("\nNomes armazenados na string e : %s", nomes);
        break;  

    case 4: //sair do programa
        printf("Saindo do programa...\n");
        free(nomes);
        exit (0);
        break;

    default:
        printf("Opcao invalida!\n");
        break;
}
}
 
return 0;

 }






















 