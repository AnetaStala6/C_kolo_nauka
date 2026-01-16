//Napisz program który pobierze od użytkownika liczbę i sprawdzi czy jest ona podzielna przez liczby z zakresu 2-6 jeśli tak program 
//powinien zwrócić pierwszą z tych liczb, jeśli podana liczba nie dzieli się przez żadną z tych liczb program powinien zwrócić 
//stosowny komunikat.

#include <stdio.h>

int main() {
    int n;

    printf("Podaj liczbe: ");
    scanf("%d", &n);

    if (n % 2 == 0)
        printf("Liczba jest podzielna przez 2\n");
    else if (n % 3 == 0)
        printf("Liczba jest podzielna przez 3\n");
    else if (n % 4 == 0)
        printf("Liczba jest podzielna przez 4\n");
    else if (n % 5 == 0)
        printf("Liczba jest podzielna przez 5\n");
    else if (n % 6 == 0)
        printf("Liczba jest podzielna przez 6\n");
    else
        printf("Liczba nie jest podzielna przez zadna liczbe z zakresu 2-6\n");

    return 0;
}