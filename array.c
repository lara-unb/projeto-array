#include <stdio.h>

int main(void) {
    int numeros[] = {10, 20, 30, 40, 50};
    int tamanho = sizeof(numeros) / sizeof(numeros[0]);

    for (int i = 0; i < tamanho; i++) {
        printf("Elemento no indice %d: %d\n", i, numeros[i]);
    }

    return 0;
}
