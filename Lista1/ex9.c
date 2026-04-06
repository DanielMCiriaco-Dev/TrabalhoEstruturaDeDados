/*
Faça um programa que leia três valores inteiros e salve seus valores em 3 variáveis, chame uma função
que receba estes 3 valores de entrada por referência e ordene os valores nas variáveis, ou seja,
o menor valor na primeira variável, o segundo menor valor na variável do meio, e o maior valor na
última variável. A função deve retornar o valor 1 se os três valoresforem iguais e 0 se existirem valores 
diferentes. Fora da função, exibir os valores da primeira,segunda e terceira variáveis na tela.
*/
#include <stdio.h>

int ordenar(int *a, int *b, int *c) {
    int temp;

    if (*a == *b && *b == *c)
        return 1;

    if (*a > *b) { temp = *a; *a = *b; *b = temp; }
    if (*a > *c) { temp = *a; *a = *c; *c = temp; }
    if (*b > *c) { temp = *b; *b = *c; *c = temp; }

    return 0;
}

int main() {
    int x, y, z;

    printf("Digite 3 valores: ");
    scanf("%d %d %d", &x, &y, &z);

    int iguais = ordenar(&x, &y, &z);

    printf("Ordenados: %d %d %d\n", x, y, z);

    if (iguais)
        printf("Todos os valores sao iguais.\n");
    else
        printf("Valores diferentes.\n");

    return 0;
}