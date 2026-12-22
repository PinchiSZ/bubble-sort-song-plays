# 🎵 Bubble Sort: audiência de músicas

<img src="https://flagcdn.com/w20/br.png" width="16" height="11" alt="BR"> **PT** &nbsp;·&nbsp; <img src="https://flagcdn.com/w20/gb.png" width="16" height="11" alt="GB"> [EN-GB](README.en-GB.md)

Programa em C que ordena músicas pelo número de reproduções usando o algoritmo **Bubble Sort**, em ordem crescente e decrescente.

Projeto desenvolvido na **Experiência Prática IV** da disciplina de Algoritmos e Pensamento Computacional.

## O que o programa faz

1. Exibe os dados originais de 10 faixas e suas reproduções.
2. Ordena e exibe em ordem crescente.
3. Ordena e exibe em ordem decrescente.

O nome de cada música é trocado junto com o número, mantendo a associação entre os dois.

## Como executar

Com GCC:

```bash
gcc -std=c99 -Wall -Wextra main.c -o bubble_sort
./bubble_sort
```

Com CMake (3.10 ou superior):

```bash
mkdir build
cd build
cmake ..
cmake --build .
./bubble_sort_song_plays
```

No Windows, o executável tem a extensão `.exe` e, com o Visual Studio, fica na pasta `Debug`.

## Exemplo de saída (ordem crescente)

```text
=== ORDEM CRESCENTE ===
Pos  Música      Reproduções
----------------------------------
1    Faixa 8      1250
2    Faixa 4      3700
3    Faixa 2      8200
4    Faixa 6      9900
5    Faixa 1      15300
6    Faixa 9      18400
7    Faixa 5      27850
8    Faixa 10     33600
9    Faixa 3      42100
10   Faixa 7      61000
```

## Sobre o algoritmo

O Bubble Sort compara elementos vizinhos e os troca quando estão fora de ordem. A cada passagem, mais um elemento chega à posição final. Nesta implementação, a complexidade de tempo é **O(n²)**, adequada para conjuntos pequenos e para fins de estudo.

## Conceitos praticados

- Vetores e matrizes de caracteres
- Laços aninhados
- Troca de valores com variável temporária
- Manipulação de strings com `strcpy`
