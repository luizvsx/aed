#include <stdio.h>

int fibonacci(int n) {
    int *maneiras[n+1];
    maneiras[0] = 1;
    maneiras[1] = 1;

    

    for (int i = 2; i <= n; i++) {
        maneiras[i] = maneiras[i-1] + maneiras[i-2];
    }

    return maneiras[n];
}

int main() {
    int n;

    printf("Digite o número de degraus: ");
    scanf("%d", &n);

    int resultado = fibonacci(n);

    printf("Existem %d maneiras distintas de subir até o topo da escada de %d degraus.\n", resultado, n);

    return 0;
}
