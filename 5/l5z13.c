// Napisz program który dla podanej liczby n wypisze tabelę ASCII w n kolumnach.

#include <stdio.h>

int main() {
    int n;
    printf("Podaj liczbe kolumn: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Niepoprawna liczba kolumn\n");
        return 0;
    }

    int start = 32;   // zaczniemy od znaków drukowalnych
    int end   = 126;  // do '~'

    int count = 0;
    for (int i = start; i <= end; i++) {
        printf("%3d '%c'\t", i, (char)i);
        count++;

        if (count == n) {
            printf("\n");
            count = 0;
        }
    }

    if (count != 0)
        printf("\n");

    return 0;
}