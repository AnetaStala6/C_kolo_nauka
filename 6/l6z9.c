//Napisz funkcję, która przyjmuje jako argument liczbę r (rok) i sprawdzi czy jest to rok przestępny.

#include <stdio.h>

int przestepny(int r) {
    if ((r % 4 == 0 && r % 100 != 0) || (r % 400 == 0))
        return 1;
    else
        return 0;
}

int main() {
    int r;

    printf("Podaj rok: ");
    scanf("%d", &r);

    if (przestepny(r) == 1)
        printf("Rok jest przestepny\n");
    else
        printf("Rok nie jest przestepny\n");

    return 0;
}
