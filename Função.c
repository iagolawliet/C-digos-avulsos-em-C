#include <stdio.h>

int media(int array[], int tamanho) {
    int soma = 0;
    for (int i = 0; i < tamanho; i++) {
        soma += array[i];
    }
    return soma / tamanho;
}

int main() {
    int tamanho;

    printf("Digite a qtd de notas: ");
    scanf("%d", &tamanho);

    int numeros[tamanho];

    for (int i = 0; i < tamanho; i++) {
        printf("Digite um numero: ");
        scanf("%d", &numeros[i]);
    }
    float resultado = media(numeros, tamanho);

    printf("media eh: %.1f\n", resultado);

}
