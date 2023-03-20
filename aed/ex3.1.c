#include <stdio.h>
#include<stdlib.h>
#include<string.h>

// Funções para manipulação dos contatos
void * incluir(void * pBuffer, void ** lista);
void * apagar(void * pBuffer, void ** lista);
void * buscar(void * pBuffer, void ** lista);
void * listar(void * pBuffer, void ** lista);

int main(){

    int sair = 0;
    void **contatos = NULL;

    // Aloca espaço para o buffer principal
    void *pBuffer = malloc(sizeof(int *));
    if(pBuffer == NULL){
        printf("Erro ao alocar memoria");
        exit(1);
    }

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
            case 1:
                // Adiciona um contato na heap e ordena
                pBuffer = incluir(pBuffer, contatos);
                break;
            case 2:
                // Remove um contato
                pBuffer = apagar(pBuffer, contatos);
                break;
            case 3:
                // Busca um contato
                pBuffer = buscar(pBuffer, contatos);
                break;
            case 4:
                // Lista todos os contatos
                pBuffer = listar(pBuffer, contatos);
                break;
            default:
                printf("Opcao invalida\n");
                break;
        }
    }

    // Libera a memória alocada para a lista duplamente ligada
    void * atual = *contatos;
    while(atual != NULL) {
        void * proximo = *(void **) atual;
        free(atual);
        atual = proximo;
    }

    // Libera a memória alocada para o buffer principal
    free(pBuffer);

    return 0;
}

// Adiciona um contato na heap e ordena
void * incluir(void * pBuffer, void ** lista) {
    // Lê os dados do novo contato
    char *nome = malloc(sizeof(char) * 10);
    int *idade = malloc(sizeof(int));
    int *telefone = malloc(sizeof(int));
    printf("Nome: ");
    scanf("%s", nome);
    printf("Idade: ");
    scanf("%d", idade);
    printf("Telefone: ");
    scanf("%d", telefone);

    // Cria um novo nodo na lista duplamente ligada para armazenar o novo contato
    void * novoNodo = malloc(sizeof(void *) + sizeof(char *) + sizeof(int *) + sizeof(int *));
    if(novoNodo == NULL){
        printf("Erro ao alocar memoria");
        exit(1);
    }
*(void **)novoNodo = NULL;
*(char **)(novoNodo + sizeof(void *)) = nome;
*(int **)(novoNodo + sizeof(void *) + sizeof(char *)) = idade;
*(int **)(novoNodo + sizeof(void *) + sizeof(char *) + sizeof(int *)) = telefone;
// Insere o novo nodo na lista duplamente ligada em ordem alfabética
void * atual = *lista;
void * anterior = NULL;
while (atual != NULL && strcmp(*(char **)(atual + sizeof(void *)), nome) < 0) {
    anterior = atual;
    atual = *(void **) atual;
}
if (anterior == NULL) {
    *lista = novoNodo;
} else {
    *(void **) anterior = novoNodo;
}
*(void **) novoNodo = atual;

// Retorna o buffer principal
return pBuffer;
}

// Remove um contato
void * apagar(void * pBuffer, void ** lista) {
// Lê o nome do contato a ser removido
char *nome = malloc(sizeof(char) * 10);
printf("Nome: ");
scanf("%s", nome);
// Busca o nodo correspondente na lista duplamente ligada
void * atual = *lista;
void * anterior = NULL;
while (atual != NULL && strcmp(*(char **)(atual + sizeof(void *)), nome) != 0) {
    anterior = atual;
    atual = *(void **) atual;
}

// Se encontrou o nodo, remove-o da lista e libera a memória alocada
if (atual != NULL) {
    if (anterior == NULL) {
        *lista = *(void **) atual;
    } else {
        *(void **) anterior = *(void **) atual;
    }
    free(*(char **)(atual + sizeof(void *)));
    free(*(int **)(atual + sizeof(void *) + sizeof(char *)));
    free(*(int **)(atual + sizeof(void *) + sizeof(char *) + sizeof(int *)));
    free(atual);
} else {
    printf("Contato nao encontrado\n");
}

// Retorna o buffer principal
return pBuffer;
}

// Lista todos os contatos
void * listar(void * pBuffer, void ** lista) {
// Percorre a lista duplamente ligada e mostra os dados de cada contato
void * atual= *lista;
if (atual == NULL) {
printf("Lista vazia\n");
} else {
while (atual != NULL) {
printf("\nNome: %s\n", *(char **)(atual + sizeof(void *)));
printf("Idade: %d\n", **(int **)(atual + sizeof(void *) + sizeof(char *)));
printf("Telefone: %d\n", **(int **)(atual + sizeof(void *) + sizeof(char *) + sizeof(int *)));
atual = *(void **) atual;
}
}

// Retorna o buffer principal
return pBuffer;
}

// Busca um contato
void * buscar(void * pBuffer, void ** lista) {
// Lê o nome do contato a ser buscado
char *nome = malloc(sizeof(char) * 10);
printf("Nome: ");
scanf("%s", nome);
// Busca o nodo correspondente na lista duplamente ligada e mostra os dados do contato
void * atual = *lista;
while (atual != NULL && strcmp(*(char **)(atual + sizeof(void *)), nome) != 0) {
atual = *(void **) atual;
}
if (atual == NULL) {
printf("Contato nao encontrado\n");
} else {
printf("\nNome: %s\n", *(char **)(atual + sizeof(void *)));
printf("Idade: %d\n", **(int **)(atual + sizeof(void *) + sizeof(char *)));
printf("Telefone: %d\n", **(int **)(atual + sizeof(void *) + sizeof(char *) + sizeof(int *)));
}

// Retorna o buffer principal
return pBuffer;
}
