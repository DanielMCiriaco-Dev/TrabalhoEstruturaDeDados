#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    int paginas;
    int prioridade;
} Documento;

typedef struct No {
    Documento doc;
    struct No *prox;
} No;

typedef struct {
    No *inicio;
} Fila;

void iniciarFila(Fila *f) {
    f->inicio = NULL;
}

void enqueue(Fila *f, Documento d) {
    No *novo = (No *)malloc(sizeof(No));
    if (!novo) {
        printf("Erro de memoria\n");
        exit(1);
    }

    novo->doc = d;
    novo->prox = NULL;

    if (f->inicio == NULL || d.prioridade < f->inicio->doc.prioridade) {
        novo->prox = f->inicio;
        f->inicio = novo;
        return;
    }

    No *atual = f->inicio;

    while (atual->prox != NULL &&
           atual->prox->doc.prioridade <= d.prioridade) {
        atual = atual->prox;
    }

    novo->prox = atual->prox;
    atual->prox = novo;
}

Documento dequeue(Fila *f) {
    No *remover = f->inicio;
    Documento d = remover->doc;

    f->inicio = remover->prox;
    free(remover);

    return d;
}

int filaVazia(Fila *f) {
    return f->inicio == NULL;
}

int main() {
    Fila fila;
    iniciarFila(&fila);

    int n;
    printf("Quantidade de documentos: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        Documento d;

        printf("\nDocumento %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &d.id);

        printf("Paginas: ");
        scanf("%d", &d.paginas);

        printf("Prioridade: ");
        scanf("%d", &d.prioridade);

        enqueue(&fila, d);
    }

    printf("\n--- Ordem de impressao ---\n");

    while (!filaVazia(&fila)) {
        Documento d = dequeue(&fila);

        printf("ID: %d | Paginas: %d | Prioridade: %d\n",
               d.id, d.paginas, d.prioridade);
    }

    return 0;
}