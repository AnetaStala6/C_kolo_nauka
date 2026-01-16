// Napisz funkcję, która przyjmuje jako argument miesiąc i rok i zwróci liczbę dni danego miesiąca.

#include <stdio.h>

int dni_w_miesiacu(int m, int r) {
    int dni;

    // miesiące 31-dniowe
    if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12)
        dni = 31;

    // miesiące 30-dniowe
    else if (m == 4 || m == 6 || m == 9 || m == 11)
        dni = 30;

    // luty
    else if (m == 2) {
        // rok przestępny
        if ((r % 4 == 0 && r % 100 != 0) || (r % 400 == 0))
            dni = 29;
        else
            dni = 28;
    }

    // niepoprawny miesiąc
    else
        dni = -1;

    return dni;
}

int main() {
    int m, r;

    printf("Podaj miesiac i rok: ");
    scanf("%d %d", &m, &r);

    int wynik = dni_w_miesiacu(m, r);

    if (wynik == -1)
        printf("Niepoprawny miesiac\n");
    else
        printf("Liczba dni: %d\n", wynik);

    return 0;
}
