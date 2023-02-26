#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
int tamVetor, *vet, i;

printf("digite o tamanho do vetor: ");
scanf("%d",&tamVetor);

vet = (int *) malloc(tamVetor * sizeof(int));

for(i=0;i<tamVetor;i++)
{
    printf("digite o valor %d: ",i+1);
    scanf("%d",&vet[i]);
}
for(i=0;i<tamVetor;i++)
{
    printf("o valor %d digitado foi: %d\n",i+1,vet[i]);
}
free(vet);

return 0;

}