/**
 * @file percorrer_array.c
 * @brief Percorre um array de inteiros e exibe cada valor no terminal.
 *
 * Exemplo básico de leitura sequencial de um array fixo em C.
 * Não depende de hardware nem de bibliotecas externas.
 */
#include <stdio.h>

/**
 * @brief Ponto de entrada do programa.
 *
 * Inicializa um array de números inteiros e imprime o índice e o valor
 * de cada posição na saída padrão.
 *
 * @return 0 indica ao sistema operacional que o programa terminou sem erros.
 */
int main(void) {
    int numeros[] = {10, 20, 30, 40, 50};
    // Calcula o total de elementos via sizeof para não depender de um número fixo
    // caso a lista acima seja alterada no futuro.
    int tamanho = sizeof(numeros) / sizeof(numeros[0]);

    for (int i = 0; i < tamanho; i++) {
        printf("Elemento no indice %d: %d\n", i, numeros[i]);
    }

    return 0;
}
