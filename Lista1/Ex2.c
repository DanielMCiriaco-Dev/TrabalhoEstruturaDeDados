//Vetor de 5 elementos inteiros, le os 5 do teclado, armazena os números
//e imprime na ordem inversa
#include <stdio.h>

int main() {
    int v[5];

    printf("Digite 5 numeros:\n");

    for(int i = 0; i < 5; i++) {
        scanf("%d", &v[i]);
    }

    printf("Ordem inversa:\n");

    for(int i = 4; i >= 0; i--) {
        printf("%d ", v[i]);
    }

    return 0;
}