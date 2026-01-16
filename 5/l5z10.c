// Zmodyfikuj rozwiązanie zadania 9 tak aby piłeczka mogła "odbijać" się od krawędzi planszy.

#include <stdio.h>

int main() {
    int a1, b1, a2, b2;
    int dx, dy;

    printf("Podaj poczatkowa pozycje pilki (a1 b1): ");
    scanf("%d %d", &a1, &b1);

    printf("Podaj kolejna pozycje pilki (a2 b2): ");
    scanf("%d %d", &a2, &b2);

    // wyznaczamy wektor ruchu
    dx = a2 - a1;
    dy = b2 - b1;

    while (1) {
        // rysowanie planszy
        printf("\n\n");
        for (int y = 1; y <= 10; y++) {
            for (int x = 1; x <= 10; x++) {
                if (x == a1 && y == b1)
                    printf("x");
                else
                    printf(".");
            }
            printf("\n");
        }

        // obliczamy nową pozycję
        a1 += dx;
        b1 += dy;

        // odbicia od ścian
        if (a1 == 10 || a1 == 1)
            dx = -dx;

        if (b1 == 10 || b1 == 1)
            dy = -dy;
    }

    return 0;
}