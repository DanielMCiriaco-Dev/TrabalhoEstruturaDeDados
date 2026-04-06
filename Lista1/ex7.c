//Faça um programa que leia um vetor com dados de 5 livros usando struct: título (máximo 30 letras),
// autor (máximo 15 letras) e ano. Procure um livro por título, perguntando ao usuário qual título 
//deseja buscar. Mostre os dados de todos os livros encontrados.

#include <stdio.h>
#include <string.h>

#define TOTAL 5

typedef struct {
    char titulo[31];
    char autor[16];
    int ano;
} Livro;

int main() {
    Livro livros[TOTAL];
    char busca[31];
    int encontrou = 0;

    for (int i = 0; i < TOTAL; i++) {
        printf("\nLivro %d\n", i + 1);

        printf("Titulo: ");
        fgets(livros[i].titulo, 31, stdin);
        livros[i].titulo[strcspn(livros[i].titulo, "\n")] = 0;

        printf("Autor: ");
        fgets(livros[i].autor, 16, stdin);
        livros[i].autor[strcspn(livros[i].autor, "\n")] = 0;

        printf("Ano: ");
        scanf("%d", &livros[i].ano);
        getchar();
    }

    printf("\nDigite o titulo para busca: ");
    fgets(busca, 31, stdin);
    busca[strcspn(busca, "\n")] = 0;

    printf("\nResultados:\n");
    for (int i = 0; i < TOTAL; i++) {
        if (strcmp(livros[i].titulo, busca) == 0) {
            printf("Titulo: %s | Autor: %s | Ano: %d\n",
                   livros[i].titulo, livros[i].autor, livros[i].ano);
            encontrou = 1;
        }
    }

    if (!encontrou) {
        printf("Nenhum livro encontrado.\n");
    }

    return 0;
}