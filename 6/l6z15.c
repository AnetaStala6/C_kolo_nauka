// Napisz funkcję, która przyjmuje jako argument tablicę znaków i wypisze na ekran prostokątną ramkę wypełnioną znakami z tej tablicy.

#include <stdio.h>

void ramka(char s[], int szer, int wys) {
    for (int y = 0; y < wys; y++) {
        for (int x = 0; x < szer; x++) {
            printf("%c", s[0]);
        }
        printf("\n");
    }
}

int main() {
    char tab[10];
    int szer, wys;

    printf("Podaj znak do ramki: ");
    scanf("%s", tab);

    printf("Podaj szerokosc i wysokosc: ");
    scanf("%d %d", &szer, &wys);

    ramka(tab, szer, wys);

    return 0;
}
