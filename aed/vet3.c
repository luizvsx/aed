// 3. Ler um conjunto de numeros reais, armazenando-o em vetor e calcular o quadrado das ´
//componentes deste vetor, armazenando o resultado em outro vetor. Os conjuntos temˆ
//10 elementos cada. Imprimir todos os conjuntos.
#include<stdio.h>

int main(){
    int i, a[10], b[10];
    for(i = 0; i < 10; i++){
        printf("digite um valor inteiro: ");
        scanf("%d", &a[i]);}
        
    for(i = 0; i < 10; i++){
        b[i] = (a[i]) * (a[i]);}
        

    printf("\nOs valores lidos foi: " );            
    for(i = 0; i < 10; i++){
    printf(" %d", a[i] );}

    printf("\nOs valores ao quadrado dos lidos foi: " );            
    for(i = 0; i < 10; i++){
    printf(" %d", b[i] );}
}

