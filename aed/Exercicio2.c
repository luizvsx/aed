#include<stdio.h>
#include<stdlib.h>
#include<string.h>

//Faça um programa que armazena nomes
//O programa deve armazenar todos os nomes na mesma string
//O tamanho da string devecrescer e diminuirconforme nomesforem colocados ou removidos. Não pode ter desperdício de memória.
//Faça o seguinte menu:
//1) Adicionar nome
//2) Remover nome
//3) Listar
//4) Sair

int main(void){
char *nomes = NULL; // ponteiro para a string que armazena os nomes
int tamanho_nomes = 0; // tamanho atual da string
int capacidade_nomes = 0; // capacidade atual da string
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
        printf("Digite o nome a ser adicionado: ");
        char nome[100];
        scanf("%s", nome);
        int tamanho_nome = strlen(nome) + 1; // tamanho do novo nome (incluindo o caractere nulo)
        if (tamanho_nomes + tamanho_nome > capacidade_nomes) { // se a string precisa ser realocada
            capacidade_nomes = 2 * (tamanho_nomes + tamanho_nome); // dobrar a capacidade da string
            nomes = realloc(nomes, capacidade_nomes); // realocar a string
        }
        strcat(nomes, nome); // adicionar o nome à string
        strcat(nomes, " "); // adicionar um espaço ao final do nome
        tamanho_nomes += tamanho_nome; // atualizar o tamanho da string
        printf("Nome adicionado com sucesso!\n");
        break;

    case 2: // remover nome
        printf("Digite o nome a ser removido: ");
        char nome_remover[100];
        scanf("%s", nome_remover);
        char *posicao = strstr(nomes, nome_remover); // procura a posicao do nome na string
        if (posicao != NULL) {
            int tamanho_nome = strlen(nome_remover) + 1; // tamanho do nome a ser removido (incluindo o espaço)
            memmove(posicao, posicao + tamanho_nome, strlen(posicao + tamanho_nome) + 1); // remove o nome da string
            tamanho_nomes -= tamanho_nome; // atualiza o tamanho da string
            printf("Nome removido com sucesso!\n");
        } else {
            printf("Nome nao encontrado na string!\n");
        }
        break;

    case 3: // listar nomes
        printf("Nomes armazenados na string: %s\n", nomes);
        break;

    case 4: // sair do programa
        printf("Saindo do programa...\n");
        free(nomes); // libera a memória alocada para a string
        exit(0);
        break;

    default:
        printf("Opcao invalida! Tente novamente.\n");
        break;
        }
    }

return 0 ;
}



