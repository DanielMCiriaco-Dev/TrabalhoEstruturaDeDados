#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    int tempoAtendimento;
} Cliente;

typedef struct No {
    Cliente dado;
    struct No *prox;
} No;

typedef struct {
    No *inicio;
    No *fim;
} Fila;

void iniciarFila(Fila *f) {
    f->inicio = NULL;
    f->fim = NULL;
}

int filaVazia(Fila *f) {
    return f->inicio == NULL;
}

void enqueue(Fila *f, Cliente c) {
    No *novo = (No *)malloc(sizeof(No));
    if (novo == NULL) {
        printf("Erro de memoria.\n");
        exit(1);
    }

    novo->dado = c;
    novo->prox = NULL;

    if (filaVazia(f)) {
        f->inicio = novo;
        f->fim = novo;
    } else {
        f->fim->prox = novo;
        f->fim = novo;
    }
}

Cliente dequeue(Fila *f) {
    No *remover = f->inicio;
    Cliente c = remover->dado;

    f->inicio = remover->prox;

    if (f->inicio == NULL) {
        f->fim = NULL;
    }

    free(remover);
    return c;
}

int main() {
    Fila fila;
    int n;
    int tempoEspera = 0;

    iniciarFila(&fila);

    printf("Digite a quantidade de clientes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        Cliente c;

        printf("\nCliente %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &c.id);

        printf("Tempo de atendimento: ");
        scanf("%d", &c.tempoAtendimento);

        enqueue(&fila, c);
    }

    printf("\n--- Atendimento da fila ---\n");

    while (!filaVazia(&fila)) {
        Cliente c = dequeue(&fila);

        printf("Cliente atendido: %d\n", c.id);
        printf("Tempo de espera: %d minutos\n\n", tempoEspera);

        tempoEspera += c.tempoAtendimento;
    }

    return 0;
}