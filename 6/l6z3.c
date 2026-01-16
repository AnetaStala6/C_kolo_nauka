// Napisz funkcję, która przyjmuje napis s i liczbę i, funkcja powinna zwracać i-ty znak napisu s.

#include <stdio.h>

char znak_na_pozycji(char s[], int i) 
{
    return s[i];
}

int main() 
{
    char napis[100];
    char zdanie[100];
    int i;

    printf("Podaj slowo: ");
    scanf("%s", napis);                         // s - lancuch znakow // nie daje sie przy nim &
    
    printf("Podaj zdanie: ");
    scanf(" %[^\n]", zdanie);                   // tak mozna miec zdanie


    printf("Podaj indeks znaku: ");
    scanf("%d", &i);

    printf("W %s Znak na pozycji %d to: %c\n", napis, i, znak_na_pozycji(napis, i));
    printf("W %s Znak na pozycji %d to: %c\n", zdanie, i, znak_na_pozycji(zdanie, i));

    return 0;
}
