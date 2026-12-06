# LIS — Maior Subsequência Crescente

Solução em C para o problema da **maior subsequência estritamente crescente**
(*Longest Increasing Subsequence*) usando recursão com memoização.

## O problema

Dada uma sequência de inteiros, encontrar o comprimento da maior subsequência
cujos elementos aparecem em ordem **estritamente crescente** (não precisam ser
contíguos). Exemplo da entrada fixa no código:

```
x = [2, 4, 3, 5, 1, 7, 6, 9, 8]   (N = 9)
```

## Abordagem

Programação dinâmica onde `LIS[k]` guarda o comprimento da maior subsequência
crescente que **termina** no índice `k`:

- `LIS[0] = 1` (um único elemento).
- Para cada `k`, olha todos os índices `i < k`; se `x[k] > x[i]`, a subsequência
  que termina em `i` pode ser estendida. `LIS[k]` é o maior desses valores `+ 1`.
- Os valores já calculados ficam guardados em `LIS[]` (inicializado com `0`),
  evitando recomputação.

O resultado final é o **maior** valor do vetor `LIS[]`.

## Saída

- Primeiro imprime o vetor `LIS[]` (o comprimento da subsequência que termina em
  cada posição).
- Em seguida, o comprimento da maior subsequência crescente.

## Compilar e executar

```bash
gcc -Wall -Wextra -O2 -std=c11 -o lis lis.c
./lis
```

A sequência de entrada está embutida no código; não há leitura de `stdin`.
