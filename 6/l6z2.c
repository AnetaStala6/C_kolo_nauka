// Napisz funkcję typu int która przyjmuje jako argumenty dwa znaki i sprawdza czy są identyczne. Dla identycznych znaków funkcja 
// powinna zwracać 1, w przeciwnym przypadku 0.

#include <stdio.h>

int porownaj (int a, int b) 
{
    if (a == b)
        return 1;
    else 
        return 0;
}

int main ()
{
    char x, y;
    printf("Podaj dwa znaki: \n");
    scanf("%c %c", &x, &y);                 //pojedynczy znak

    if (porownaj(x, y) == 1)
        printf("Znaki sa takie same");
    else
        printf("Znaki sa rozne");

    return 0;
}
