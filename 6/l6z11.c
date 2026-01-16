// Napisz funkcję, która przyjmuje jako argumenty liczby d,m,r i zwróci liczbę dni pozostałych do końca roku.

#include <stdio.h>

int dni_w_miesiacu(int m, int r) {
    if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12)
        return 31;
    else if (m == 4 || m == 6 || m == 9 || m == 11)
        return 30;
    else if (m == 2) {
        if ((r % 4 == 0 && r % 100 != 0) || (r % 400 == 0))
            return 29;
        else
            return 28;
    }
    return -1; // niepoprawny miesiąc
}

int dni_do_konca_roku(int d, int m, int r) {
    int suma = 0;

    // najpierw dodajemy dni pozostałe w bieżącym miesiącu
    suma += dni_w_miesiacu(m, r) - d;

    // potem dodajemy dni z kolejnych miesięcy aż do grudnia
    for (int mies = m + 1; mies <= 12; mies++) {
        suma += dni_w_miesiacu(mies, r);
    }

    return suma;
}

int main() {
    int d, m, r;

    printf("Podaj dzien miesiac rok: ");
    scanf("%d %d %d", &d, &m, &r);

    int wynik = dni_do_konca_roku(d, m, r);

    printf("Dni do konca roku: %d\n", wynik);

    return 0;
}
