// Napisz program który pobierze od użytkownika dwie liczby i zwróci wynik ich:
// dodawaia
// odejmowania
// mnożenia
// dzielenia
// resztę z dzielenia

#include <stdio.h>

int main ()
{
    int a, b;
    printf("Podaj dwie liczby\n");
    scanf("%d %d", &a, &b);
//     int dodawanie = a + b;
//     int odejmowanie = a - b;
//     int mnozenie = a * b;
//     int dzielenie = a / b;
//     int reszta = a % b;
//  printf("Liczba a to %d, a liczba b to %d\n", a,b);
//   printf("Wynik dodawania to: %d\nWynik odejmowania to: %d\nWynik mnozenia to: %d\nWynik dzielenia to: %d\nWynik reszty z dzielenia to: %d\n"   
//         , dodawanie, odejmowanie, mnozenie, dzielenie, reszta);

    printf("Dodawnie: %d\n", a+b);
    printf("Odejmowanie: %d\n", a-b);
    printf("Mnożenie: %d\n", a*b);
    printf("Dzielenie: %f\n", a/(float)b);
    printf("Reszta z dzielenia: %d\n", a%b);

return 0;
    }