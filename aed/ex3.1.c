#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_NAME_SIZE 10

int main() {
    // Tamanho do buffer (em bytes)
    int bufferSize = 0;
    // Ponteiro para o buffer
    void *buffer = NULL;

    // Variável para controle do loop
    int sair = 0;

    // Número de contatos na agenda
    int numContatos = 0;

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

            case 1: { // Adicionar contato em ordem alfabética
                // Aumenta o tamanho do buffer para caber mais um contato
                bufferSize += sizeof(void*);
                buffer = realloc(buffer, bufferSize);

                // Lê as informações do contato
                char *nome = malloc(MAX_NAME_SIZE);
                int idade;
                char *telefone = malloc(11); // Número de telefone com DDD e hífen
                printf("\nDigite as informacoes do contato:\n");
                printf("Nome (max. %d caracteres): ", MAX_NAME_SIZE);
                scanf("%s", nome);
                printf("Idade: ");
                scanf("%d", &idade);
                printf("Telefone (apenas numeros, com DDD e hifen): ");
                scanf("%s", telefone);

                // Cria uma nova área de memória para o contato
                char *contato = malloc(MAX_NAME_SIZE + 1 + 3 + 1 + 11 + 1);
                sprintf(contato, "%s %d %s", nome, idade, telefone);

                // Libera a memória alocada para o nome e telefone
                free(nome);
                free(telefone);

                // Adiciona o contato no buffer
                contatos = (void**) buffer;
                contatos[numContatos] = contato;
                numContatos++;

                // Ordena os contatos
                for (int i = 0; i < numContatos - 1; i++) {
                    for (int j = i + 1; j < numContatos; j++) {
                        if (strcmp(contatos[i], contatos[j]) > 0) {
                            char *aux = contatos[i];
                            contatos[i] = contatos[j];
                            contatos[j] = aux;
                        }
                    }
                }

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

                                            // Removendo o ponteiro do vetor de contatos
                    for (int j = i; j < numContatos - 1; j++) {
                        contatos[j] = contatos[j + 1];
                    }
                    numContatos--;
                    free(contatos);
                    printf("Contato removido com sucesso!\n");
                    break;
                }
            }

            if (i == numContatos) {
                printf("Contato nao encontrado na agenda!\n");
            }

            break;
        }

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
                    // Imprime as informações do contato
                    char *ptrNome = contatos[i];
                    int idade = *(int*)(ptrNome + MAX_NAME_SIZE);
                    char *telefone = ptrNome + MAX_NAME_SIZE + sizeof(int);
                    printf("Nome: %s\n", ptrNome);
                    printf("Idade: %d\n", idade);
                    printf("Telefone: %s\n", telefone);
                    break;
                }
            }

            if (i == numContatos) {
                printf("Contato nao encontrado na agenda!\n");
            }

            break;
        }

        case 4: { // Listar contatos
            if (numContatos == 0) {
                printf("Nao ha contatos na agenda!\n");
                break;
            }

            printf("\nContatos na agenda:\n");
            for (int i = 0; i < numContatos; i++) {
                // Imprime as informações do contato
                char *ptrNome = contatos[i];
                int idade = *(int*)(ptrNome + MAX_NAME_SIZE);
                char *telefone = ptrNome + MAX_NAME_SIZE + sizeof(int);
                printf("%d. Nome: %s\n", i+1, ptrNome);
                printf("   Idade: %d\n", idade);
                printf("   Telefone: %s\n", telefone);
            }

            break;
        }

        default:
            printf("Opcao invalida!\n");
            break;
    }
}
//liberar com free os ponteiros para cada contato na agenda individualmente



// Libera a memória alocada para os contatos
for (int i = 0; i < numContatos; i++) {
    free(contatos[i]);
    
}
free(contatos);
free(buffer);
free(bufferSize);
free(sair);
free(numContatos);
free(contatos);


return 0;

}