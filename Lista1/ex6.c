//Faça um programa que leia os dados de 10 alunos (Nome, matrícula, Média Final) usando struct, 
//armazenando em um vetor. Uma vez lidos os dados, divida estes dados em 2 novos vetores, 
//o vetor dos aprovados e o vetor dos reprovados, considerando a média mínima para a aprovação 
//como sendo 5.0. Exibir na tela os dados do vetor de aprovados, seguido dos dados do vetor de reprovados.
#include <stdio.h>
#include <string.h>

#define TOTAL 10

typedef struct {
    char nome[50];
    int matricula;
    float media;
} Aluno;

void separarAlunos(Aluno alunos[], Aluno aprovados[], int *apCount, Aluno reprovados[], int *repCount) 
{
    *apCount = 0;
    *repCount = 0;

    for (int i = 0; i < TOTAL; i++) {
        if (alunos[i].media >= 5.0) {
            aprovados[(*apCount)++] = alunos[i];
        } else {
            reprovados[(*repCount)++] = alunos[i];
        }
    }
}

void imprimirAlunos(Aluno vetor[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        printf("Nome: %s | Matricula: %d | Media: %.2f\n",
               vetor[i].nome, vetor[i].matricula, vetor[i].media);
    }
}

int main() {
    Aluno alunos[TOTAL], aprovados[TOTAL], reprovados[TOTAL];
    int apCount, repCount;

    for (int i = 0; i < TOTAL; i++) {
        printf("\nAluno %d\n", i + 1);
        printf("Nome: ");
        fgets(alunos[i].nome, 50, stdin);
        alunos[i].nome[strcspn(alunos[i].nome, "\n")] = 0;

        printf("Matricula: ");
        scanf("%d", &alunos[i].matricula);

        printf("Media: ");
        scanf("%f", &alunos[i].media);
        getchar(); // limpar buffer
    }

    separarAlunos(alunos, aprovados, &apCount, reprovados, &repCount);

    printf("\nArpovados:\n");
    imprimirAlunos(aprovados, apCount);

    printf("\n Reprovados:\n");
    imprimirAlunos(reprovados, repCount);

    return 0;
}