//Napisz program który pobierze od użytkownika dwie liczby i zwróci większą z nich.

#include <stdio.h>

int main ()
{
    int a, b;
    printf("Podaj dwie cyfry:\n");
    scanf("%d %d", &a, &b);
    if (a > b)
    printf("Wieksza jest pierwsza cyfra");
    else if (a == b)
    printf("Cyfry sa rowne");
    else 
    printf("Wieksza jest druga cyfra");

    return 0;
}