# postos — Mínimo de Paradas para Abastecer

Solução em C para o problema de **minimizar o número de paradas** em uma viagem,
usando uma estratégia **gulosa** (*greedy*).

## O problema

Um veículo percorre uma estrada de comprimento `d_total` e, com o tanque cheio,
consegue rodar no máximo `m` unidades de distância antes de precisar reabastecer.
Ao longo do caminho há `n` postos em posições conhecidas. O objetivo é chegar ao
destino fazendo o **menor número possível de paradas**.

Dados fixos no código:

- `m = 400` (autonomia por tanque), `d_total = 1000`, `n = 5` postos.
- Posições dos postos: `200 375 550 750 950`.

## Abordagem

Estratégia gulosa: a cada ponto, avança sempre para o **posto mais distante
ainda alcançável** dentro da autonomia atual (`D[j] <= d + m`). Essa escolha
local minimiza o total de paradas.

- Se o destino já está ao alcance (`d + m >= d_total`), termina e retorna o
  número de paradas acumuladas.
- Caso contrário, escolhe o posto alcançável mais à frente, conta uma parada e
  repete a partir dele (recursão).
- Se nenhum posto é alcançável e o destino ainda não foi atingido, retorna `-1`
  (viagem impossível com essa autonomia).

## Saída

Uma linha com o número mínimo de paradas, ou `-1` se não for possível concluir a
viagem.

## Compilar e executar

```bash
gcc -Wall -Wextra -O2 -std=c11 -o postos postos.c
./postos
```

Os dados de entrada estão embutidos no código; não há leitura de `stdin`.
