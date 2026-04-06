# Desafio 1: Verificador de Expressões em C

## Descrição
Este programa em C verifica se uma expressão possui **parênteses `()`, chaves `{}` e colchetes `[]` balanceados corretamente**.

Para isso, ele utiliza uma **pilha dinâmica encadeada**, armazenando os símbolos de abertura e comparando com os de fechamento ao longo da leitura da expressão.

## Como funciona
- Símbolos de abertura `(`, `{`, `[` são empilhados.
- Símbolos de fechamento `)`, `}`, `]` fazem o programa desempilhar o topo e verificar se há correspondência correta.
- Ao final, se não houver erros e a pilha estiver vazia, a expressão é considerada válida.

## Estruturas utilizadas
- **No**: representa cada elemento da pilha.
- **Pilha**: guarda o ponteiro para o topo da pilha.

## Funções principais
- `iniciar()` → inicializa a pilha
- `isEmpty()` → verifica se a pilha está vazia
- `push()` → insere um caractere na pilha
- `pop()` → remove o topo da pilha
- `combina()` → verifica se os símbolos de abertura e fechamento correspondem

## Exemplo

### Entrada
```txt
{[()]}
```

# Desafio 2: Inversor de String em C

## Descrição
Este programa em C lê uma string digitada pelo usuário e a exibe **invertida**.

Para fazer isso, ele utiliza uma **pilha dinâmica encadeada**, armazenando cada caractere da string e depois retirando esses caracteres em ordem inversa.

## Como funciona
- O usuário digita uma string.
- Cada caractere é inserido na pilha.
- Depois, os caracteres são removidos da pilha e recolocados na string.
- Como a pilha funciona no modelo **LIFO** (último a entrar, primeiro a sair), a string é invertida.

## Estruturas utilizadas
- **No**: representa cada elemento da pilha.
- **Pilha**: guarda o ponteiro para o topo da pilha.

## Funções principais
- `iniciar()` → inicializa a pilha
- `push()` → insere um caractere na pilha
- `pop()` → remove o topo da pilha e retorna o caractere

## Exemplo

### Entrada
```txt
abcde
