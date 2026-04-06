# Desafio 1: Simulação de Fila de Atendimento em C

## Descrição
Este programa em C simula uma **fila de atendimento de clientes**.

Cada cliente possui um **ID** e um **tempo de atendimento**. Os clientes são inseridos em uma fila e atendidos na mesma ordem em que chegaram, seguindo a lógica **FIFO** (*First In, First Out* — primeiro a entrar, primeiro a sair).

## Como funciona
- O usuário informa a quantidade de clientes.
- Para cada cliente, são digitados:
  - ID
  - tempo de atendimento
- Os clientes são inseridos na fila.
- Depois, o programa realiza o atendimento em ordem de chegada.
- Para cada cliente atendido, é exibido seu tempo de espera, calculado com base na soma dos atendimentos anteriores.

## Estruturas utilizadas
- **Cliente**: armazena o ID e o tempo de atendimento.
- **No**: representa cada elemento da fila.
- **Fila**: guarda o início e o fim da fila.

## Funções principais
- `iniciarFila()` → inicializa a fila
- `filaVazia()` → verifica se a fila está vazia
- `enqueue()` → insere um cliente na fila
- `dequeue()` → remove o primeiro cliente da fila

## Exemplo

### Entrada
```txt
Digite a quantidade de clientes: 3

Cliente 1
ID: 101
Tempo de atendimento: 5

Cliente 2
ID: 102
Tempo de atendimento: 10

Cliente 3
ID: 103
Tempo de atendimento: 7
```

# Desafio 2: Fila de Impressão por Prioridade em C

## Descrição
Este programa em C simula uma **fila de impressão com prioridade**.

Cada documento possui:
- **ID**
- **quantidade de páginas**
- **prioridade**

Os documentos são inseridos na fila de forma ordenada, de acordo com a prioridade. Assim, os documentos mais prioritários são impressos primeiro.

## Como funciona
- O usuário informa quantos documentos deseja cadastrar.
- Para cada documento, são digitados:
  - ID
  - número de páginas
  - prioridade
- O programa insere os documentos na fila já na posição correta.
- Ao final, os documentos são removidos da fila e exibidos na ordem de impressão.

Quanto **menor o número da prioridade**, **maior a prioridade** do documento.

Em caso de empate, o programa mantém a **ordem de chegada**.

## Estruturas utilizadas
- **Documento**: armazena o ID, a quantidade de páginas e a prioridade.
- **No**: representa cada elemento da fila.
- **Fila**: guarda o início da fila.

## Funções principais
- `iniciarFila()` → inicializa a fila
- `enqueue()` → insere o documento na fila respeitando a prioridade
- `dequeue()` → remove o primeiro documento da fila
- `filaVazia()` → verifica se a fila está vazia

## Exemplo

### Entrada
```txt
Quantidade de documentos: 3

Documento 1
ID: 1
Paginas: 10
Prioridade: 2

Documento 2
ID: 2
Paginas: 5
Prioridade: 1

Documento 3
ID: 3
Paginas: 8
Prioridade: 2