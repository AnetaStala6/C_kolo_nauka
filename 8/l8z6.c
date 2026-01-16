// Napisz funkcję która przyjuje wskaźnik na pierwszy i ostatni element tablicy liczb typu int. Funkcja powinna na podstawie 
// wskaźników obliczyć rozmiar tablicy n i wypełnić ją liczbami od 1 do n.

#include <stdio.h>

void wypelnij_pom(int *p, int *koniec, int wartosc) {
    if (p > koniec)
        return;
    *p = wartosc;
    return wypelnij_pom(p + 1, koniec, wartosc + 1);
}

void wypelnij(int *poczatek, int *koniec) {
    int n = koniec - poczatek + 1;   // obliczenie rozmiaru tablicy
    return wypelnij_pom(poczatek, koniec, 1);
}

int main() {
    int T[7];

    wypelnij(&T[0], &T[6]);

    for (int i = 0; i < 7; i++)
        printf("%d ", T[i]);

    return 0;
}