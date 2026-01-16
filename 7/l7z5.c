// Bez korzystania z pętli!
// Za pomocą funkcji rekurencyjnej napisz program, który dla podanej liczby dziesiętnej wypisze na ekren tę liczbę w postaci binarnej.

#include <stdio.h>

void bin(int n) {
    if (n < 2) {
        printf("%d", n);
        return;
    }
    bin(n / 2);
    printf("%d", n % 2);
}

int main() {
    int n;
    printf("Podaj liczbe: ");
    scanf("%d", &n);

    bin(n);
    printf("\n");

    return 0;
}