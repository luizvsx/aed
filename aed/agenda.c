#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_NAME_SIZE 10

int main() {
    // Tamanho do buffer
    void *bufferSize;
    // Ponteiro para o buffer
    void *buffer = NULL;
    // Variável para controle do loop
    int sair = 0;

    // Número de contatos na agenda
    int *numContatos;
    // Vetor de ponteiros para os contatos
    void **contatos = NULL;

    while (!sair) {
        // Mostra o menu de opções
        printf("\n\nAgenda de Contatos\n");
        printf("1 - Adicionar contato\n");
        printf("2 - Remover contato\n");
        printf("3 - Buscar contato\n");
        printf("4 - Listar contatos\n");
        printf("0 - Sair\n");

        // Lê a opção escolhida pelo usuário
        int opcao;
        printf("Opcao: ");
        scanf("%d", &opcao);

        // Executa a opção escolhida
        switch (opcao) {
            case 0: // Sair
                sair = 1;
                break;

            case 1: { // Adicionar contato
                // Aumenta o tamanho do buffer para caber mais um contato
                bufferSize += sizeof(void*);
                buffer = realloc(buffer, bufferSize);

                // Lê as informações do contato
                char *nome = malloc(MAX_NAME_SIZE);
                int  *idade = malloc(sizeof(int));
                char *telefone = malloc(11); // Número de telefone com DDD e hífen
                printf("\nDigite as informacoes do contato:\n");
                printf("Nome (max. %d caracteres): ", MAX_NAME_SIZE);
                scanf("%s", nome);
                printf("Idade: ");
                scanf("%d", idade);
                printf("Telefone (apenas numeros, com DDD e hifen): ");
                scanf("%s", telefone);

                // Cria uma nova área de memória para o contato
                void *contato = malloc(sizeof(char[MAX_NAME_SIZE]) + sizeof(int) + sizeof(char[11]));

                // Copia as informações do contato para a área de memória alocada
                memcpy(contato, nome, MAX_NAME_SIZE);
                memcpy(contato + sizeof(char[MAX_NAME_SIZE]), idade, sizeof(int));
                memcpy(contato + sizeof(char[MAX_NAME_SIZE]) + sizeof(int), telefone, 11);

                printf("Contato adicionado com sucesso!\n");
                //printar o buffer;
                printf("buffer: %s", buffer);
                
                // Libera a memória alocada para as informações do contato
                free(nome);
                free(idade);
                free(telefone);

                // Adiciona o ponteiro para o contato ao vetor de contatos
                numContatos++;
                contatos = realloc(contatos, numContatos * sizeof(void*));
                contatos[numContatos-1] = contato;

                printf("Contato adicionado com sucesso!\n");

                break;
            }

            case 2: { // Remover contato
                if (numContatos == 0) {
                    printf("Nao ha contatos na agenda!\n");
                    break;
                }

                // Lê o nome do contato a ser removido
                char nome[MAX_NAME_SIZE];
                printf("\nDigite o nome do contato a ser removido: ");
                scanf("%s", nome);

                // Procura o contato na agenda

                int i;
                for (i = 0; i < numContatos; i++) {
                    if (strcmp(contatos[i], nome) == 0) {
                        // Libera a memória alocada para o contato
                        free(contatos[i]);

                        // Remove o contato do vetor de contatos
                        int j;
                        for (j = i; j < numContatos-1; j++) {
                            contatos[j] = contatos[j+1];
                        }
                        numContatos--;
                        contatos = realloc(contatos, numContatos * sizeof(void*));

                        printf("Contato removido com sucesso!\n");

                        break;
                    }
                }

                if (i == numContatos) {
                    printf("Contato nao encontrado!\n");
                }

                break;

            case 3: { // Buscar contato
                if (numContatos == 0) {
                    printf("Nao ha contatos na agenda!\n");
                    break;
                }

                // Lê o nome do contato a ser buscado
                char nome[MAX_NAME_SIZE];
                printf("\nDigite o nome do contato a ser buscado: ");
                scanf("%s", nome);

                // Procura o contato na agenda
                int i;
                for (i = 0; i < numContatos; i++) {
                    if (strcmp(contatos[i], nome) == 0) {
                        // Mostra as informações do contato
                        printf("\nNome: %s\n", contatos[i]);
                        printf("Idade: %d\n", *((int*)(contatos[i] + sizeof(char[MAX_NAME_SIZE]))));
                        printf("Telefone: %s\n", (char*)(contatos[i] + sizeof(char[MAX_NAME_SIZE]) + sizeof(int)));

                        break;
                    }
                }

                if (i == numContatos) {
                    printf("Contato nao encontrado!\n");
                }

                break;
            case 4: { // Listar contatos
                if (numContatos == 0) {
                    printf("Nao ha contatos na agenda!\n");
                    break;
                }

                // Mostra as informações de todos os contatos
                int i;
                for (i = 0; i < numContatos; i++) {
                    printf("\nNome: %s\n", contatos[i]);
                    printf("Idade: %d\n", *((int*)(contatos[i] + sizeof(char[MAX_NAME_SIZE]))));
                    printf("Telefone: %s\n", (char*)(contatos[i] + sizeof(char[MAX_NAME_SIZE]) + sizeof(int)));
                }

                break;
            default:
                printf("Opcao invalida!\n");
                break;

             
            }
            }
            }
            
            }
            }
//libera a memória alocada para o buffer
free(buffer);
//libera a memória alocada para o vetor de contatos
free(contatos);
return 0;
}


               
