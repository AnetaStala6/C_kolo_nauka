// Na podstawie zadania 5 napisz funkcję, która zwróci b3.

#include <stdio.h>

int przeciecie_a(int a1, int b1, int a2, int b2) 
{
    int a3, b3;

    if (a1 > a2)
        a3 = a1;
    else
        a3 = a2;

    if (b1 < b2)
        b3 = b1;
    else
        b3 = b2;

    if (a3 <= b3)
        return a3;
    else
        return -1;
}

int przeciecie_b(int a1, int b1, int a2, int b2) {
    int a3, b3;

    // wyznaczamy początek części wspólnej
    if (a1 > a2)
        a3 = a1;
    else
        a3 = a2;

    // wyznaczamy koniec części wspólnej
    if (b1 < b2)
        b3 = b1;
    else
        b3 = b2;

    // jeśli przekrój istnieje, zwracamy b3
    if (a3 <= b3)
        return b3;
    else
        return -1;
}


int main() {
    int a1, b1, a2, b2;

    printf("Podaj a1 b1: ");
    scanf("%d %d", &a1, &b1);

    printf("Podaj a2 b2: ");
    scanf("%d %d", &a2, &b2);

    int wynik = przeciecie_a(a1, b1, a2, b2);
    int wynik2 = przeciecie_b(a1, b1, a2, b2);
    
    if (wynik == -1)
        printf("Brak przekroju\n");
    else
        printf("Przekroj istnieje, a3 = %d\n", wynik);  //zwraca poczatek przekroju

    if (wynik2 == -1)
        printf("Brak przekroju\n");
    else
        printf("Przekroj istnieje, b3 = %d\n", wynik2);  //zwraca poczatek przekroju

    return 0;
}