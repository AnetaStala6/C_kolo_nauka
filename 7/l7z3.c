// Bez korzystania z pętli!
// Napisz funkcję rekurencyjną która dla podanej liczby n wypisze wszystkie liczby z całkowite z przedziału [1, 2, … ,n].

#include <stdio.h>

void wypisz_pom(int i, int n) {
    if (i > n)
        return;
    printf("%d ", i);
    return wypisz_pom(i + 1, n);
}

void wypisz(int n) {
    return wypisz_pom(1, n);
}

int main() {
    int n;
    printf("Podaj n: ");
    scanf("%d", &n);

    wypisz(n);
    return 0;
}