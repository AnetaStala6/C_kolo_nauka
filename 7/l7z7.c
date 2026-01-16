// Bez korzystania z pętli!
// Napisz funkcję rekurencyjną która dla posortowanej tablicy liczb naturalnych i zadanej liczby sprawdzi, czy liczba jest elementem 
// tej tablicy:
// a) przeszukaj tablicę od lewej do prawej strony
// b) skorzystaj z przeszukiwania binarnego

#include <stdio.h>

//
// a) Przeszukiwanie liniowe rekurencyjne
//
int szukaj_liniowo_pom(int *T, int n, int x, int i) {
    if (i == n)
        return 0;               // nie znaleziono
    if (T[i] == x)
        return 1;               // znaleziono
    return szukaj_liniowo_pom(T, n, x, i + 1);
}

int szukaj_liniowo(int *T, int n, int x) {
    return szukaj_liniowo_pom(T, n, x, 0);
}

//
// b) Przeszukiwanie binarne rekurencyjne
//
int szukaj_binarne_pom(int *T, int lewy, int prawy, int x) {
    if (lewy > prawy)
        return 0;

    int srodek = (lewy + prawy) / 2;

    if (T[srodek] == x)
        return 1;

    if (x < T[srodek])
        return szukaj_binarne_pom(T, lewy, srodek - 1, x);

    return szukaj_binarne_pom(T, srodek + 1, prawy, x);
}

int szukaj_binarne(int *T, int n, int x) {
    return szukaj_binarne_pom(T, 0, n - 1, x);
}

//
// Program testowy
//
int main() {
    int T[] = {1, 3, 5, 7, 9, 11};
    int n = 6;
    int x;

    printf("Podaj liczbe do wyszukania: ");
    scanf("%d", &x);

    printf("Liniowo: %d\n", szukaj_liniowo(T, n, x));
    printf("Binarne: %d\n", szukaj_binarne(T, n, x));

    return 0;
}