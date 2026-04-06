/*
Implemente um programa em C que defina uma struct chamada Aluno contendo os campos nome (string) e nota
(float). O programa deve ler um inteiro n e alocar dinamicamente memória para armazenar n alunos. 
Em seguida, implemente uma função chamada maiorNota que receba um ponteiro para Aluno e a quantidade
de elementos, e retorne um ponteiro para o aluno com a maior nota.
*/ 

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char nome[50];
    float nota;
} Aluno;

Aluno* maiorNota(Aluno *alunos, int n) {
    if (n <= 0) return NULL;

    Aluno *maior = alunos;

    for (int i = 1; i < n; i++) {
        if ((alunos + i)->nota > maior->nota) {
            maior = (alunos + i);
        }
    }

    return maior;
}

int main() {
    int n;

    printf("Quantidade de alunos: ");
    scanf("%d", &n);
    getchar();

    Aluno *alunos = (Aluno*) malloc(n * sizeof(Aluno));
    if (!alunos) {
        printf("Erro de memoria.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\nAluno %d\n", i + 1);

        printf("Nome: ");
        fgets((alunos + i)->nome, 50, stdin);
        (alunos + i)->nome[strcspn((alunos + i)->nome, "\n")] = 0;

        printf("Nota: ");
        scanf("%f", &((alunos + i)->nota));
        getchar();
    }

    Aluno *top = maiorNota(alunos, n);

    if (top) {
        printf("\nAluno com maior nota:\n");
        printf("Nome: %s | Nota: %.2f\n", top->nome, top->nota);
    }

    free(alunos);
    return 0;
}