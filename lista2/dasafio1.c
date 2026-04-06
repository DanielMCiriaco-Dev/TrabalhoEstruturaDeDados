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

int isEmpty(Pilha *p) {
    return p->topo == NULL;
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
    if (isEmpty(p)) return '\0';

    No *remover = p->topo;
    char c = remover->c;

    p->topo = remover->prox;
    free(remover);

    return c;
}

int combina(char abre, char fecha) {
    return (abre == '(' && fecha == ')') ||
           (abre == '{' && fecha == '}') ||
           (abre == '[' && fecha == ']');
}

int main() {
    Pilha p;
    iniciar(&p);

    char expr[100];

    printf("Digite a expressao: ");
    fgets(expr, 100, stdin);

    int valido = 1;

    for (int i = 0; expr[i] != '\0'; i++) {
        char c = expr[i];

        if (c == '(' || c == '{' || c == '[') {
            push(&p, c);
        }
        else if (c == ')' || c == '}' || c == ']') {
            char topo = pop(&p);

            if (topo == '\0' || !combina(topo, c)) {
                valido = 0;
                break;
            }
        }
    }

    if (!isEmpty(&p)) {
        valido = 0;
    }

    if (valido)
        printf("Expressao VALIDA\n");
    else
        printf("Expressao INVALIDA\n");

    return 0;
}