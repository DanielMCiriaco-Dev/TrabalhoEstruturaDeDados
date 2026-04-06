//Crie um programa que contenha um array de inteiros contendo 5 elementos. Utilizando
// apenas aritmética de ponteiros, leia esse array do teclado e imprima o dobro de cada valor lido.
#include <stdio.h>

int main() {
    int vet[5];
    int *p = vet;

    printf("Digite 5 numeros:\n");

    for (int i = 0; i < 5; i++) {
        scanf("%d", (p + i));
    }

    printf("\nDobro dos valores:\n");

    for (int i = 0; i < 5; i++) {
        printf("%d ", *(p + i) * 2);
    }

    return 0;
}