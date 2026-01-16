// Napisz program który dla podanej tablicy trójwymiarowej wypisze te elementy które są większe od swoich sąsiadów. 
// Za sąsiadów elementu T[x][y][z] uznajemy te elementy których współrzędne różnią się o co najwyżej 1 poza samym T[x][y][z].

#include <stdio.h>

int main() {
    int X = 3, Y = 3, Z = 3;

    int T[3][3][3] = {
        {
            {1, 5, 2},
            {4, 9, 3},
            {2, 1, 7}
        },
        {
            {6, 3, 8},
            {1, 4, 2},
            {9, 5, 3}
        },
        {
            {2, 7, 1},
            {8, 6, 4},
            {3, 2, 5}
        }
    };

    printf("Elementy wieksze od wszystkich swoich sasiadow:\n");

    for (int x = 0; x < X; x++) {
        for (int y = 0; y < Y; y++) {
            for (int z = 0; z < Z; z++) {

                int aktualny = T[x][y][z];
                int wiekszy = 1;  // zakładamy, że jest większy

                // sprawdzamy wszystkich sąsiadów
                for (int i = x - 1; i <= x + 1; i++) {
                    for (int j = y - 1; j <= y + 1; j++) {
                        for (int k = z - 1; k <= z + 1; k++) {

                            // pomijamy element spoza tablicy
                            if (i < 0 || i >= X ||
                                j < 0 || j >= Y ||
                                k < 0 || k >= Z)
                                continue;

                            // pomijamy samego siebie
                            if (i == x && j == y && k == z)
                                continue;

                            // jeśli któryś sąsiad jest >=, to nie jest maksimum
                            if (T[i][j][k] >= aktualny) {
                                wiekszy = 0;
                                goto KONIEC_SPRAWDZANIA;
                            }
                        }
                    }
                }

KONIEC_SPRAWDZANIA:

                if (wiekszy) {
                    printf("T[%d][%d][%d] = %d\n", x, y, z, aktualny);
                }
            }
        }
    }

    return 0;
}