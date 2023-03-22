#include<stdio.h>
#include<stdlib.h>
#include<string.h>

// protótipos
void *Insert(void *pBuffer);
void *EndProgram(void *pBuffer);
void *first;
void *last;
void *pBuffer;
int quant;
void *next;
void *prev;
void contato;
char *nome;

int main()
{
    
    pBuffer = malloc(sizeof(char)* 10);   //+ sizeof(char)*11 + sizeof(int));
    if(pBuffer == NULL)
    {
        printf("Erro ao alocar memoria");
        exit(1);
    }

char **contatos = pBuffer;
*contatos = first = NULL;
*contatos = last = NULL;
*contatos = quant = 0;
char *opcao;
opcao = (pBuffer + sizeof(char)*10);

do{
    menu();
    scanf("%s", opcao);
    getchar();
    switch(*opcao)
    {
        case '1':
            pBuffer = Inserir(pBuffer);
            break;
        case '5':
            pBuffer = EndProgram(pBuffer);
            free(pBuffer);
            exit(0);
        default:
            printf("Opcao nao reconhecida.\n");
            break;
        }
    } while (*opcao != '5');    
return 0;
}
void menu(){
    printf("1 - Inserir contato\n");
    printf("2 - Deletar contato\n");
    printf("3 - Buscar contato\n");
    printf("4 - Listar contatos em ordem alfabetica\n");
    printf("5 - Listar contatos\n");
    printf("6 - Sair\n");
    printf("Opcao: ");
}


void *Inserir(void *pBuffer){
    char **contatos = pBuffer;
    char *nome = malloc(pBuffer + sizeof(char)*11);
    printf("Nome: ");
    scanf("%s", nome);
    getchar();

    if(*contatos != quant){//se quant for 0
        *contatos = first = malloc(sizeof(nome));
            if(*contatos != first){
                printf("Erro ao alocar memoria");
            }
        *contatos = first = nome = *nome;
        *contatos = first = next = NULL;
        *contatos = first = prev = NULL;
        *contatos = last = *contatos = first;
    }
    else{
        char *novocontato;
        novocontato = malloc(sizeof(nome));
        if(novocontato == NULL){
            printf("Erro ao alocar memoria");
        }
        novocontato = nome = *nome;
        novocontato = next = NULL;
        if(*contatos = quant == 1){
            *contatos = first = next = novocontato;
            novocontato = prev = *contatos = first;
        }
        else{
            novocontato = prev = *contatos = last;
            *contatos = last = next = novocontato;
        }
        *contatos = last = novocontato;
    }
    *contatos = quant++;
    return pBuffer;

}
