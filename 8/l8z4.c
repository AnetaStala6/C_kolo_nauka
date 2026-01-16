// Napisz funkcję która przyjmuje jako argument wskaźnik na tablicę nieujemnych liczb całkowitych i jej rozmiar, funkcja powinna 
// zwrócić największy element tablicy i zamienić jego wartość w oryginalnej tablicy na 0.

#include <stdio.h>

int znajdz_max_i_zeruj(int *T, int n) {
    int max = T[0];
    int *pmax = T;   // wskaźnik na aktualnie największy element

    for (int i = 1; i < n; i++) {
        if (T[i] > max) {
            max = T[i];
            pmax = T + i;
        }
    }

    *pmax = 0;   // zamiana największego elementu na 0
    return max;
}

int main() {
    int T[] = {3, 7, 2, 9, 5};
    int n = 5;

    int max = znajdz_max_i_zeruj(T, n);

    printf("Najwiekszy element: %d\n", max);
    printf("Tablica po zmianie: ");
    for (int i = 0; i < n; i++)
        printf("%d ", T[i]);

    return 0;
}