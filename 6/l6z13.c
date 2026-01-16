// Napisz funkcję, która przyjmuje jako argumenty d1,m1,r1,d2,m2,r2 reprezentujące dwie daty i zwróci 1 jeśli pierwsza data 
// jest wcześniejsza, jeśli data 2 jest wcześniejsza funkcja powinna zwrócić 2.

#include <stdio.h>

int porownaj_datę(int d1, int m1, int r1, int d2, int m2, int r2) {

    if (r1 < r2)
        return 1;
    if (r1 > r2)
        return 2;

    // ten sam rok
    if (m1 < m2)
        return 1;
    if (m1 > m2)
        return 2;

    // ten sam miesiąc
    if (d1 < d2)
        return 1;
    if (d1 > d2)
        return 2;

    // daty identyczne — możesz wybrać co zwrócić
    return 0;
}


int main() {
    int d1, m1, r1, d2, m2, r2;

    printf("Podaj pierwsza date (d m r): ");
    scanf("%d %d %d", &d1, &m1, &r1);

    printf("Podaj druga date (d m r): ");
    scanf("%d %d %d", &d2, &m2, &r2);

    int wynik = porownaj_datę(d1, m1, r1, d2, m2, r2);

    if (wynik == 1)
        printf("Pierwsza data jest wczesniejsza\n");
    else if (wynik == 2)
        printf("Druga data jest wczesniejsza\n");
    else
        printf("Daty sa takie same\n");

    return 0;
}
