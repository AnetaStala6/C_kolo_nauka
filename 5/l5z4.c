// Napisz program który dla zadanej tablicy liczb stworzy i zwróci tablicę kwadratów tych liczb.

#include <stdio.h>

int main()
{
    int size;
    printf("Podaj wielkosc tablicy: ");
    scanf("%d", &size);
    int tab[size];

        for(int i = 0; i < size; i++)
        {
            tab[i] = i *i ;
            printf("%d\n", tab[i]);
        }

    return 0;
}