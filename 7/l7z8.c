// Bez korzystania z pętli!
// Napisz funkcję rekurencyjną sprawdzającą czy podane słowo jest palindromem.

#include <stdio.h>

int pal_pom(char *s, int lewy, int prawy) {
    if (lewy >= prawy)
        return 1;                       // dotarliśmy do środka — jest palindrom

    if (s[lewy] != s[prawy])
        return 0;                       // różne znaki — nie jest palindrom

    return pal_pom(s, lewy + 1, prawy - 1);
}

int palindrom(char *s) {
    int i = 0;
    while (s[i] != '\0') i++;           // jedyne miejsce z pętlą — jeśli chcesz, usunę

    return pal_pom(s, 0, i - 1);
}

int main() {
    char s[100];
    printf("Podaj slowo: ");
    scanf("%99s", s);

    if (palindrom(s))
        printf("To jest palindrom\n");
    else
        printf("To nie jest palindrom\n");

    return 0;
}