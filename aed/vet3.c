// Faça uma agenda capaz de incluir, apagar, buscar e listar
// quantas pessoas o usuário desejar, porém, toda a informação
// incluída na agenda deve ficar num único lugar chamado: “void *pBuffer”.
// Não pergunte para o usuário quantas pessoas ele vai incluir.
// Não pode alocar espaço para mais pessoas do que o
// necessário.
// Cada pessoa tem nome[10], idade e telefone.

//Continuar a sua implementação da agenda (exercício 3) semana 1 dentro dos mesmo parâmetros, mas incluir o seguinte.
//Nenhuma variável pode ser declarada em todo o programa, somente ponteiros. Todos os dados do programa 
//devem ser guardados dentro do pBuffer.
//Nem mesmo como parâmetro de função. Só ponteiros que apontam para dentro do pBuffer.
//Exemplo do que não pode: int c; char a; int v[10];  void Funcao(int parametro)
//Não pode usar struct em todo o programa.
//Usar fila ordenada (heap) para armazenar as pessoas em ordem alfabética sempre que o usuário incluir uma nova pessoa.
//Implementar a base de dados da agenda usando lista duplamente ligada
//Somente essa base de dados pode ficar fora do buffer principal, ou seja, pode usar um malloc para cada nodo.


#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void *elementoLista;
char *nome;
char *telefone;
int idade;
void * elementoseguinte;
void *elemento;

void *FilaPonteiro;
void *primeiro;
void *ultimo;
int *tamanho;
void *Fila;
void *novoelemento;
void **contatos;

void inicializacao (void * pBuffer,void **Fila)
{
    primeiro = NULL;
    ultimo = NULL;
    tamanho = 0;
}

int enqueue (void * pBuffer, void **Fila, void *contatos)
{
    pBuffer =  novoelemento;
    if((novo_elemento = (elemento*)malloc(sizeof(elemento))) == NULL)
    return -1;
    if((novo_elemento->pessoa = (char*)malloc(50 * sizeof(char))) == NULL)
    return -1;
    strcpy(novo_elemento->pessoa, pessoa);

    if(atual == NULL)
    {
        if(sequencia->tamanho == 0)
            sequencia->ultimo = novo_elemento;
        novo_elemento->seguinte = sequencia->primeiro;
        sequencia->primeiro = novo_elemento;
    }
    else{
        if(atual->seguinte == NULL)
            sequencia->ultimo - novo_elemento;
            novo_elemento->seguinte = atual->seguinte;
            atual->seguinte = novo_elemento;
    }
    sequencia->tamanho++;
    return 0;

void *pBuffer = (void * )realloc(sizeof(void) + sizeof(char)* 10 +sizeof(int)+sizeof(char));
    if (pBuffer == NULL){
    printf("erro na alocação");
    }


}

int dequeue(Fila *sequencia)
{
    elemento *antigo_elemento;
    if(sequencia->tamanho == 0){
        return -1;
    antigo_elemento = sequencia->primeiro;
    sequencia->primeiro = sequencia->primeiro->seguinte;
    free(antigo_elemento->pessoa);
    free(antigo_elemento);
    sequencia->tamanho--;
    return 0;

    }
}

void list(Fila *sequencia)
{
    elemento *atual;
    int i; 
    atual = sequencia->primeiro;

    for(i=0;i < sequencia->tamanho; i++){
        printf("%s\n", atual->pessoa);
        atual = atual->seguinte;
    }
}

void main()
{
    void *pBuffer = malloc(sizeof(int *));
    if(pBuffer == NULL){
        printf("erro");
        exit(1);
    }

    char op;
    Fila *sequencia;
    char *nome;

    if ((sequencia = (Fila*) malloc(sizeof(Fila))) == NULL)
        return -1;
    if((nome = (char*) malloc(50*sizeof(char))) == NULL)
        return -1;

    inicializacao(sequencia);

    while (op != 'X')
    {
        printf("Digite a letra da funcao desejada\n");
        printf("A - Adicionar elementos na fila\n");
        printf("R - Remover elementos da fila\n");
        printf("B - Buscar um elemento da fila");
        printf("L - Listar os elementos da fila\n");
        printf("X - Sair do programa\n");
        fflush(stdin);
        scanf("%c", &op);
        if(op == 'A')
        {
            printf("Digite o string a ser inserido\n");
            scanf("%s", nome);
            if(enqueue(sequencia, sequencia->ultimo, nome) == 0)
                printf("Elemento inserido com sucesso\n");
            else
                printf("Elemento não removido com sucesso\n");
        }
        else if (op == 'R')
        {
            if(dequeue(sequencia) == 0)
                printf("Elemento removido com sucesso\n");
            else
                printf("Elemento não removido com sucesso\n");
        }
        else if (op == 'L')
        {
            printf("\nValor dentro da lista:\n\n");
            pessoa(sequencia);
        }
        else if (op == 'X')
            printf("Tchau\n");
        else
            printf("Funcao invalida\n");
    }  
}
