// Napisz program który wczyta od użytkownika parę liczb naturalnych a,b i zwróci wynik działania a do potęgi b. W rozwiązaniu 
// nie kożystaj z potęgowania.

#include <stdio.h>

int main ()
{
    int a, b, suma, i=1;
    printf("Podaj dwie liczby naturalne: \n");
    scanf("%d %d", &a, &b);
    if (b == 0)
    {
        suma = 1;
    }

    else  
    {
         for (suma=a; i<b; i++)
        {
            suma = suma * a;
        }
    }
    printf("Liczba %d do potegi %d to: %d", a, b, suma);
    return 0;
}