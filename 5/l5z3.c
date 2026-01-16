// Napisz program który wczyta od użytkownika parę liczb a,b i zwróci pierwszą liczbę c, taką że a do potęgi c jest większe od b.

#include <stdio.h>

int main ()
{
    int a, b, c=0, wynik;
    printf("Podaj dwie liczby: \n");
    scanf("%d %d", &a, &b);
    wynik = 1;
    
    if (b < 1)
    printf("Podaj wyzsza liczbe b");
    
    else 
    {
    while (wynik < b)
        {
            wynik = wynik * a;
            c++;
        }
        printf("Taka liczba c to: %d\n", c);
    }
    return 0;
}