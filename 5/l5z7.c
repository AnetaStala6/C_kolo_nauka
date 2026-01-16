// Napisz program który dla podanej liczby n sprawdź czy n jest liczbą pierwszą.

#include <stdio.h>

int main() {
    int n, i, pierwsza = 1;

    printf("Podaj liczbe: ");
    scanf("%d", &n);

    if (n < 2) {
        pierwsza = 0;
    } else {
        for (i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                pierwsza = 0;
                break;
            }
        }
    }

    if (pierwsza)
        printf("Liczba %d jest liczba pierwsza\n", n);
    else
        printf("Liczba %d nie jest liczba pierwsza\n", n);

    return 0;
}