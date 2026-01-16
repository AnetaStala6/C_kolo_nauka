// Napisz funkcję, która przyjmuje jako argumenty cztery liczby naturalne a1,b1,a2,b2 reprezentujące odcinki [a1,b1] i [a2,b2]. 
// Odcinek [a3,b3] reprezentuje przekrój odcinków [a1,b1],[a2,b2]. Jeśli przekrój nie jest zbiorem pustym zwróć a3, w przeciwnym 
// wypadku zwróć -1.

#include <stdio.h>

int przeciecie(int a1, int b1, int a2, int b2) {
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

int main() {
    int a1, b1, a2, b2;

    printf("Podaj a1 b1: ");
    scanf("%d %d", &a1, &b1);

    printf("Podaj a2 b2: ");
    scanf("%d %d", &a2, &b2);

    int wynik = przeciecie(a1, b1, a2, b2);

    if (wynik == -1)
        printf("Brak przekroju\n");
    else
        printf("Przekroj istnieje, a3 = %d\n", wynik);  //zwraca poczatek przekroju

    return 0;
}
