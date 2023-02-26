#include <stdio.h>
#include<stdlib.h>

    int possibilidades(int n){
    int *p = (int *) malloc((n+1) * sizeof(int));
        if(p == NULL)
        {
            printf("erro de alocacao");
            exit(1);
        }
        
        p[0] = 1;
        p[1] = 1;

        for(int  i = 2; i <= n; i++)
        {
            p[i] = p[i-1] + p[i - 2];
        }
        int resultado = p[n];
        free(p);

        return resultado;
    }       
    
int main(){
    int n;

    printf("digite quantos degraus tem a escada: ");
    scanf("%d", &n);

    int resultado = possibilidades(n);
    printf("\n");
    printf("total de possibilidades: %d\n", resultado);
    printf("\n");
   
}   
