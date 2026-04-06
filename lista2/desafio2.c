#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct No {
    char c;
    struct No *prox;
} No;

typedef struct {
    No *topo;
} Pilha;

void iniciar(Pilha *p) {
    p->topo = NULL;
}

void push(Pilha *p, char c) {
    No *novo = (No *)malloc(sizeof(No));
    if (!novo) {
        printf("Erro de memoria\n");
        exit(1);
    }

    novo->c = c;
    novo->prox = p->topo;
    p->topo = novo;
}

char pop(Pilha *p) {
    if (p->topo == NULL) return '\0';

    No *remover = p->topo;
    char c = remover->c;

    p->topo = remover->prox;
    free(remover);

    return c;
}

int main() {
    Pilha p;
    iniciar(&p);

    char str[100];

    printf("Digite uma string: ");
    fgets(str, 100, stdin);

    str[strcspn(str, "\n")] = '\0';

    for (int i = 0; str[i] != '\0'; i++) {
        push(&p, str[i]);
    }

    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = pop(&p);
    }

    printf("String invertida: %s\n", str);

    return 0;
}