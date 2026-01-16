// Napisz program, który sprawdza czy podane przez użytkownika słowo jest palindromem. Wykorzystaj rozwiązania zadań 2,3.

#include <stdio.h>

int main() {
    char s[100];
    int dl = 0;
    int i;
    int palindrom = 1;

    printf("Podaj slowo: ");
    scanf("%s", s);

    // liczenie długości napisu
    while (s[dl] != '\0')               // az dotrzemy do ostatniego znaku
    {
        dl++;
    }

    // sprawdzanie czy palindrom
    for (i = 0; i < dl / 2; i++) 
    {
        if (s[i] != s[dl - 1 - i]) 
        {
            palindrom = 0;
            break;
        }
    }

    if (palindrom == 1)
        printf("To jest palindrom\n");
    else
        printf("To nie jest palindrom\n");

    return 0;
}

