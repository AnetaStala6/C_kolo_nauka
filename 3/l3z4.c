//Napisz program który pobierze od użytkownika trzy liczby i zwróci największą liczbę.

#include <stdio.h>

int main()
{
    int a, b, c;
    printf("Podaj 3 rozne cyfry:\n");
    printf("a: ");
    scanf("%d", &a);
    printf("b: ");
    scanf("%d", &b);
    printf("c: ");
    scanf("%d", &c);

        if (a >= b && a >= c)
    printf("cyfra %d jest najwieksza", a);
        else if (b >= a && b >= c)
    printf("cyfra %d jest najwieksza", b);
        else
    printf("cyfra %d jest najwieksza", c);

    return 0;
}