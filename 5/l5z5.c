// Napisz program który dla podanej liczby n wczyta od użytkownika n liczb i stworzy z nich tablicę.

#include <stdio.h>

int main ()
{
    int i;
    int tab[i];
    int n;

    printf("Podaj wielkosc tablicy: ");
    scanf("%d", &n);
 
    printf("Podaj %d liczb:\n", n);
    for(int i = 0; i < n; i++) 
    {
        scanf("%d", &tab[i]);
    }

    printf("Wczytana tablica:\n");
    for(int i = 0; i < n; i++) 
    {
       printf("Tablica[%d] ma wartosc: %d\n", i, tab[i]);
    }

    return 0;
}