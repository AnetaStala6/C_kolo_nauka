// Napisz program, który dla podanej tablicy trójwymiarowej wypisze te elementy które są większe od swoich sąsiadów. 
//Za sąsiadów elementu T[x][y][z] uznajemy te elementy, których współrzędne różnią się o co najwyżej 1 poza samym T[x][y][z].
//Wykorzystaj zadania 5,6

#include <stdio.h>

int main() {
    int X = 3, Y = 3, Z = 3;
    int T[3][3][3];

    // wczytanie tablicy
    printf("Podaj elementy tablicy 3x3x3:\n");
    for (int x = 0; x < X; x++) {
        for (int y = 0; y < Y; y++) {
            for (int z = 0; z < Z; z++) {
                scanf("%d", &T[x][y][z]);
            }
        }
    }

    printf("\nElementy wieksze od wszystkich swoich sasiadow:\n");

    // sprawdzanie każdego elementu
    for (int x = 0; x < X; x++) {
        for (int y = 0; y < Y; y++) {
            for (int z = 0; z < Z; z++) {

                int aktualny = T[x][y][z];
                int wiekszy = 1;   // zakładamy że jest większy

                // sprawdzamy wszystkich sąsiadów
                for (int dx = -1; dx <= 1; dx++) {
                    for (int dy = -1; dy <= 1; dy++) {
                        for (int dz = -1; dz <= 1; dz++) {

                            // pomijamy sam element
                            if (dx == 0 && dy == 0 && dz == 0)
                                continue;

                            int nx = x + dx;
                            int ny = y + dy;
                            int nz = z + dz;

                            // sprawdzamy czy sąsiad jest w tablicy
                            if (nx >= 0 && nx < X &&
                                ny >= 0 && ny < Y &&
                                nz >= 0 && nz < Z) {

                                if (T[nx][ny][nz] >= aktualny) {
                                    wiekszy = 0;
                                }
                            }
                        }
                    }
                }

                if (wiekszy == 1) {
                    printf("T[%d][%d][%d] = %d\n", x, y, z, aktualny);
                }
            }
        }
    }

    return 0;
}