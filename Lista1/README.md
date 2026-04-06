## Explicação dos exercicios da lista 1

### - Exercício 1: Inversão de Palavras:

Descrição:
Ler três palavras do teclado e imprimir na ordem inversa.

Solução:
As palavras são armazenadas em variáveis e exibidas na ordem inversa da leitura.

### - Exercício 2: Vetor Invertido:

Descrição:
Criar um vetor com 5 elementos, ler valores e imprimir na ordem inversa.

Solução:
Os valores são armazenados em um vetor e impressos do último índice para o primeiro.


### - Exercício 3: Multiplicação de Matriz:

Descrição:
Ler uma matriz 3x3, multiplicar cada elemento por 5 e imprimir.

Solução:
Uso de dois laços for para percorrer a matriz e multiplicar cada elemento.


### - Exercício 4: Matriz identidade:

Descrição:
Imprimir a matriz identidade 3x3 e multiplicar uma matriz por ela.

Solução:

->A matriz identidade é gerada com 1 na diagonal principal e 0 no restante

->A multiplicação prova que a matriz identidade não altera a matriz original

### - Exercício 5: Multiplicação de Vetor por Matriz:

Descrição:
Multiplicar um vetor de 3 elementos pelas colunas de uma matriz 3x3.

Solução:
Para cada coluna da matriz, é feita a multiplicação com os elementos do vetor, resultando em um novo vetor.

### - Exercício 6: Alunos Aprovados e Reprovados:

Descrição:
Ler dados de 10 alunos e separá-los em aprovados e reprovados.

Solução:

->Uso de struct para armazenar dados dos alunos

->Vetor principal para armazenar todos

->Dois vetores auxiliares:

->aprovados (média ≥ 5)

->reprovados (média < 5)

### - Exercício 7: Busca de Livros:

Descrição:
Cadastrar 5 livros e buscar por título.

Solução:

->Uso de struct Livro

->Comparação de strings com strcmp

->Impressão dos livros encontrados

### - Exercício 8: Vetor com Ponteiros:

Descrição:
Ler um vetor usando apenas ponteiros e imprimir o dobro.

Solução:

Uso de aritmética de ponteiros:

->(p + i) → endereço

->*(p + i) → valor

->Sem utilizar vetor[i]

### - Exercício 9: IOrdenação por Referência:

Descrição:
Ordenar 3 valores utilizando função com passagem por referência.

Solução:

->Uso de ponteiros (int *)

->Troca de valores

->Retorno indicando se todos são iguais

### - Exercício 10: Maior Nota com Alocação Dinâmica:

Descrição:
Criar um vetor dinâmico de alunos e retornar o aluno com maior nota.

Solução:

-> Uso de malloc para alocação dinâmica

-> Acesso via ponteiros

-> Função retorna ponteiro para o aluno com maior nota