// Napisz program który dla podanej liczby n wypisze trójkąt Pascala wysokości n.

#include <stdio.h>

int main() {
    int n;
    printf("Podaj wysokosc trojkata Pascala: ");
    scanf("%d", &n);

    int T[50][50] = {0};  // tablica wystarczająco duża

    // wypełnianie trójkąta Pascala
    for (int i = 0; i < n; i++) {
        T[i][0] = 1;  // pierwszy element w każdym wierszu
        for (int j = 1; j <= i; j++) {
            T[i][j] = T[i-1][j-1] + T[i-1][j];
        }
    }

    // wypisywanie trójkąta
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            printf("%d ", T[i][j]);
        }
        printf("\n");
    }

    return 0;
}