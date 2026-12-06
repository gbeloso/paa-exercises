# Backpack — Mochila 0/1

Solução em C para o problema da **mochila binária (0/1 knapsack)** usando
programação dinâmica com memoização.

## O problema

Dado um conjunto de itens, cada um com um peso `w[i]` e um valor `v[i]`, e uma
mochila com capacidade máxima `W`, o objetivo é escolher um subconjunto de itens
que **maximize o valor total** sem ultrapassar a capacidade. Cada item pode ser
levado no máximo uma vez (0 ou 1 unidade).

Neste exercício os dados são fixos no próprio código:

- `N = 6` itens, capacidade `W = 10`.
- Pesos: `4 3 2 5 3 1` (o índice 0 é um marcador de "mochila vazia").
- Valores: `60 45 35 80 55 20`.

## Abordagem

Recorrência clássica sobre `(item, capacidade)`:

- `backpack(i, p)` = melhor valor usando os itens `1..i` com capacidade `p`.
- Caso base: `0` quando não há itens (`i == 0`) ou capacidade (`p == 0`).
- Se o item `i` não cabe (`w[i] > p`), ignora o item: `backpack(i-1, p)`.
- Caso caiba, escolhe o melhor entre **não levar** (`backpack(i-1, p)`) e
  **levar** (`v[i] + backpack(i-1, p - w[i])`).

A tabela `memo[i][p]` é inicializada com `-1` e preenchida sob demanda, evitando
recalcular subproblemas. Após calcular o valor ótimo, o programa percorre a
tabela de volta para **reconstruir quais itens** foram escolhidos: quando
`memo[i][p]` difere de `memo[i-1][p]`, o item `i` faz parte da solução.

## Saída

- Primeira linha: o valor máximo alcançável.
- Segunda linha: os índices dos itens que compõem a solução ótima.

## Compilar e executar

```bash
gcc -Wall -Wextra -O2 -std=c11 -o bckpck bckpck.c
./bckpck
```

Os dados de entrada estão embutidos no código; não há leitura de `stdin`.
