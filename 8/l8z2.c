// Napisz program który zadeklaruje tablicę 10 elementową i wczyta jej elementy od użytkownika a następnie wypisze je na ekran. 
// Do elementów tablicy odwołuj się za pomocą wskaźników

#include <stdio.h>

int main() {
    int T[10];
    int *p = T;   // wskaźnik na pierwszy element tablicy

    // Wczytywanie elementów
    for (int i = 0; i < 10; i++) {
        printf("Podaj element %d: ", i + 1);
        scanf("%d", p + i);   // zapis przez wskaźnik
    }

    // Wypisywanie elementów
    printf("\nZawartosc tablicy:\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", *(p + i));   // odczyt przez wskaźnik
    }

    return 0;
}