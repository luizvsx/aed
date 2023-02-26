#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
int *vet;
int i;

vet = (int*) malloc( 5 * sizeof(int));

if(vet == NULL)
{
   printf("erro de alocacao de memoria");
    exit(1);
}
printf("digite 5 valores inteiros: ");

for(i=0;i<4;i++)
{
    scanf("%d",&vet[i]);
}
printf("o valor digitado foi: ");
for(i=0;i<5;i++)
{
    printf( " %d", vet[i]);
}
printf("\n");

free(vet);

return 0;
}