# 🎵 Bubble Sort: song plays

<img src="https://flagcdn.com/w20/br.png" width="16" height="11" alt="BR"> [PT](README.md) &nbsp;·&nbsp; <img src="https://flagcdn.com/w20/gb.png" width="16" height="11" alt="GB"> **EN-GB**

A C program that sorts songs by number of plays using the **Bubble Sort** algorithm, in both ascending and descending order.

This project was developed for **Practical Experience IV** of the Algorithms and Computational Thinking module.

## What the program does

1. Displays the original data for 10 tracks and their play counts.
2. Sorts and displays them in ascending order.
3. Sorts and displays them in descending order.

Each song's name is swapped along with its number, so the two stay matched.

## How to run it

With GCC:

```bash
gcc -std=c99 -Wall -Wextra main.c -o bubble_sort
./bubble_sort
```

With CMake (3.10 or later):

```bash
mkdir build
cd build
cmake ..
cmake --build .
./bubble_sort_song_plays
```

On Windows, the executable has the `.exe` extension and, with Visual Studio, is placed in the `Debug` folder.

## Sample output (ascending order)

The program's output is in Portuguese.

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

## About the algorithm

Bubble Sort compares neighbouring elements and swaps them when they are out of order. With each pass, one more element reaches its final position. This implementation has a time complexity of **O(n²)**, which is suitable for small data sets and for study purposes.

## Concepts practised

- Arrays and character arrays
- Nested loops
- Swapping values using a temporary variable
- String handling with `strcpy`
