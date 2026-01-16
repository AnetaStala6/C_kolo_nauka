// Napisz program który wypisze trójkąt Pascala wysokości 5.

#include <stdio.h>

int main() {
    int T[5][5] = {0};

    // wypełnianie trójkąta Pascala
    for (int i = 0; i < 5; i++) {
        T[i][0] = 1;  // pierwszy element w każdym wierszu
        for (int j = 1; j <= i; j++) {
            T[i][j] = T[i-1][j-1] + T[i-1][j];
        }
    }

    // wypisywanie trójkąta
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j <= i; j++) {
            printf("%d ", T[i][j]);
        }
        printf("\n");
    }

    return 0;
}