# Palindromo — Maior Subsequência Palíndroma

Solução em C para o problema da **maior subsequência palíndroma**
(*Longest Palindromic Subsequence*) usando programação dinâmica com memoização.

## O problema

Dada uma sequência de caracteres, encontrar a maior subsequência (não
necessariamente contígua) que seja um **palíndromo** — igual lida da esquerda
para a direita e da direita para a esquerda. A entrada fixa no código é:

```
seq = "CHARACTER"   (N = 9)
```

## Abordagem

Recorrência sobre os extremos `(s, e)` do trecho analisado, com a tabela
`memo[s][e]` guardando o comprimento da maior subsequência palíndroma de
`seq[s..e]`:

- Se `seq[s] == seq[e]`, os dois extremos entram no palíndromo:
  - `e - s == 0` → `1` (um caractere);
  - `e - s == 1` → `2` (dois caracteres iguais);
  - caso geral → `2 + memo[s+1][e-1]`.
- Se `seq[s] != seq[e]`, descarta um dos extremos e fica com o melhor caso:
  `max(memo[s+1][e], memo[s][e-1])`.

A tabela é inicializada com `-1` e preenchida sob demanda. Depois de obter o
comprimento ótimo, o programa faz o *traceback* sobre `memo` para **reconstruir**
a subsequência palíndroma, preenchendo o resultado pelas duas pontas.

## Saída

- Primeira linha: o comprimento da maior subsequência palíndroma.
- Segunda linha: a própria subsequência palíndroma reconstruída.

## Compilar e executar

```bash
gcc -Wall -Wextra -O2 -std=c11 -o p p.c
./p
```

A sequência de entrada está embutida no código; não há leitura de `stdin`.
