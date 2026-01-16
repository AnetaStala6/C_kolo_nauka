// Napisz funkcję, która przyjmuje jako argumenty liczby d,m,r i sprawdzi, czy tworzą poprawną datę (d-dzień, m-miesiąc, r-rok).

#include <stdio.h>

int poprawna_data(int d, int m, int r) 
{
    int dni_w_miesiacu;

    if (r <= 0)
        return 0;

    if (m < 1 || m > 12)
        return 0;

    // ustalamy liczbę dni w miesiącu
    if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12)
        dni_w_miesiacu = 31;
    else if (m == 4 || m == 6 || m == 9 || m == 11)
        dni_w_miesiacu = 30;
    else {
        // luty
        if ((r % 4 == 0 && r % 100 != 0) || (r % 400 == 0))
            dni_w_miesiacu = 29;   // rok przestępny
        else
            dni_w_miesiacu = 28;
    }

    if (d >= 1 && d <= dni_w_miesiacu)
        return 1;
    else
        return 0;
}

int main() 
{
    int d, m, r;

    printf("Podaj dzien miesiac rok: ");
    scanf("%d %d %d", &d, &m, &r);

    if (poprawna_data(d, m, r) == 1)
        printf("Data jest poprawna\n");
    else
        printf("Data jest niepoprawna\n");

    return 0;
}
