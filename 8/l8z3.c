// Napisz funkcję typu void która przyjmuje adressy dwóch zmiennych i zamienia miejscami wartości znajdujące się pod tymi adresami. 
// W programie głównym stwórz dwie zmienne o różnych wartościach i wypisz je przed i po wywołaniu funkcji.

#include <stdio.h>

void zamien(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 5;
    int y = 12;

    printf("Przed zamiana: x = %d, y = %d\n", x, y);

    zamien(&x, &y);

    printf("Po zamianie:   x = %d, y = %d\n", x, y);

    return 0;
}