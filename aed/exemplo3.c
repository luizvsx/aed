#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
int tamVetor, *vet, i, numpar = 0, numimpar = 0;

printf("digite o tamanho do vetor: ");
scanf("%d",&tamVetor);

vet = (int *) malloc(tamVetor * sizeof(int));

for(i=0;i<tamVetor;i++)
{
    printf("digite o valor %d: ",i+1);
    scanf("%d",&vet[i]);
}
for(i=0;i<tamVetor;i++){
    if(vet[i]%2==0 )
{    
numpar = numpar + 1;    
}
else
{
numimpar = numimpar + 1;
}
}
printf("o numero de pares e: %d",numpar);
printf("\no numero de impares e: %d",numimpar);
free(vet);

return 0;

}