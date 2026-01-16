// Napisz program który pobierze od użytkownika dwie pary liczb z zakresu 1,10. Program powinien wyświetlać planszę 10x10 i piłeczkę 
// oznaczaną przez 'x'. Pierwsza para liczb a1,b1 określa początkową pozycję piłeczki, druga para a2,b2 pozycję w następnym kroku. 
// Program powinien w nieskończonej pętli przemieszczać piłeczkę z pozycji a1,b1 na pozycję a2,b2 oraz wyznaczać nową pozycję a2,b2 
// zgodnie z dotychczasowym ruchem piłeczki, w przypadku gdy piłeczka wykroczy poza zakres planszy program powinien się zakończyć.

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
        // czyszczenie ekranu (proste, przenośne)
        printf("\n\n");

        // rysowanie planszy 10x10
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

        // sprawdzamy, czy piłka wyszła poza planszę
        if (a1 < 1 || a1 > 10 || b1 < 1 || b1 > 10) {
            printf("Pilka wyszla poza plansze. Koniec programu.\n");
            break;
        }
    }

    return 0;
}