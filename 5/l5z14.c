// Napisz program który przepiszę tablicę trójwymiarową na tablicę jednowymiarową. Zastanów się nad numeracją elementów w nowej tablicy.

#include <stdio.h>

int main() {
    int X = 2, Y = 3, Z = 4;

    int A[2][3][4] = {
        {
            {1, 2, 3, 4},
            {5, 6, 7, 8},
            {9, 10, 11, 12}
        },
        {
            {13, 14, 15, 16},
            {17, 18, 19, 20},
            {21, 22, 23, 24}
        }
    };

    int B[2 * 3 * 4];
    int index = 0;

    for (int i = 0; i < X; i++) {
        for (int j = 0; j < Y; j++) {
            for (int k = 0; k < Z; k++) {

                // liniowy indeks w tablicy jednowymiarowej
                int lin = i * (Y * Z) + j * Z + k;

                B[lin] = A[i][j][k];
            }
        }
    }

    // wypisanie tablicy jednowymiarowej
    for (int i = 0; i < X * Y * Z; i++) {
        printf("%d ", B[i]);
    }
    printf("\n");

    return 0;
}
