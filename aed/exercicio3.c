#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_NOME 10

typedef struct pessoa {
    char nome[MAX_NOME];
    int idade;
    char telefone[15];
} Pessoa;

int main() {
    
    void *pBuffer = NULL; // espaço de memória que irá armazenar as informações da agenda
    int *numPessoas = NULL; // ponteiro para o número de pessoas já inseridas na agenda
    int opcao, i;

    // aloca espaço de memória para armazenar o número de pessoas e inicializa com zero
    numPessoas = (int *) malloc(sizeof(int));
    if (numPessoas == NULL) {
        printf("Erro ao alocar memória\n");
        exit(1);
    }
    *numPessoas = 0;

    do {
        
        printf("\nAgenda de Pessoas\n");
        printf("1. Incluir\n");
        printf("2. Apagar\n");
        printf("3. Buscar\n");
        printf("4. Listar\n");
        printf("0. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                // realoca espaço de memória para armazenar as informações da nova pessoa
                pBuffer = realloc(pBuffer, (*numPessoas + 1) * sizeof(Pessoa));
                if (pBuffer == NULL) {
                    printf("Erro ao alocar memória\n");
                    exit(1);
                }
                Pessoa *novaPessoa = (Pessoa *) pBuffer + (*numPessoas);
                printf("\nIncluir Pessoa:\n");
                printf("Nome: ");
                scanf("%s", novaPessoa->nome);
                printf("Idade: ");
                scanf("%d", &novaPessoa->idade);
                printf("Telefone: ");
                scanf("%s", novaPessoa->telefone);
                (*numPessoas)++;
                break;

            case 2:
                if (*numPessoas > 0) {
                    char nomeBusca[MAX_NOME];
                    printf("\nApagar Pessoa:\n");
                    printf("Nome: ");
                    scanf("%s", nomeBusca);
                    for (i = 0; i < *numPessoas; i++) {
                        Pessoa *p = (Pessoa *) pBuffer + i;
                        if (strcmp(p->nome, nomeBusca) == 0) {
                            // move as informações da última pessoa para sobrescrever a pessoa a ser apagada
                            Pessoa *ultimaPessoa = (Pessoa *) pBuffer + (*numPessoas - 1);
                            memcpy(p, ultimaPessoa, sizeof(Pessoa));
                            // realoca espaço de memória para remover a última pessoa
                            pBuffer = realloc(pBuffer, (*numPessoas - 1) * sizeof(Pessoa));
                            if (pBuffer == NULL && *numPessoas > 1) {
                                printf("Erro ao alocar memória\n");
                                exit(1);
                            }
                            (*numPessoas)--;
                            printf("Pessoa apagada com sucesso.\n");
                            break;
                        }
                    }
                    if (i == *numPessoas) {
                        printf("Pessoa não encontrada.\n");
                    }
                                } else {
                printf("\nNão há pessoas cadastradas na agenda.\n");
            }
            break;

        case 3:
            if (*numPessoas > 0) {
                char nomeBusca[MAX_NOME];
                printf("\nBuscar Pessoa:\n");
                printf("Nome: ");
                scanf("%s", nomeBusca);
                for (i = 0; i < *numPessoas; i++) {
                    Pessoa *p = (Pessoa *) pBuffer + i;
                    if (strcmp(p->nome, nomeBusca) == 0) {
                        printf("\nDados da Pessoa:\n");
                        printf("Nome: %s\n", p->nome);
                        printf("Idade: %d\n", p->idade);
                        printf("Telefone: %s\n", p->telefone);
                        break;
                    }
                }
                if (i == *numPessoas) {
                    printf("\nPessoa não encontrada.\n");
                }
            } else {
                printf("\nNão há pessoas cadastradas na agenda.\n");
            }
            break;

        case 4:
            if (*numPessoas > 0) {
                printf("\nListar Pessoas:\n");
                for (i = 0; i < *numPessoas; i++) {
                    Pessoa *p = (Pessoa *) pBuffer + i;
                    printf("Nome: %s\n", p->nome);
                    printf("Idade: %d\n", p->idade);
                    printf("Telefone: %s\n\n", p->telefone);
                }
            } else {
                printf("\nNão há pessoas cadastradas na agenda.\n");
            }
            break;

        case 0:
            // libera espaço de memória alocado
            free(pBuffer);
            free(numPessoas);
            printf("\nSaindo...\n");
            break;

        default:
            printf("\nOpção inválida.\n");
            break;
    }
} while (opcao != 0);

return 0;
}



