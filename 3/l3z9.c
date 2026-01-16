//Napisz program który pobierze od użytkownika dwie pary liczb reprezentujące przeciwległe wierzchołki prostokąta i na ich 
//podstawie wyznaczy pole i obwód tego prostokąta.

#include <stdio.h>

int main() {
    int x1, y1, x2, y2;
    int dl, szer, pole, obwod;

    printf("Podaj pierwszy wierzcholek (x1 y1): ");
    scanf("%d %d", &x1, &y1);

    printf("Podaj drugi wierzcholek (x2 y2): ");
    scanf("%d %d", &x2, &y2);

    // obliczamy długości boków (wartości bezwzględne)
    dl = x2 - x1;
    if (dl < 0) dl = -dl;

    szer = y2 - y1;
    if (szer < 0) szer = -szer;

    pole = dl * szer;
    obwod = 2 * (dl + szer);

    printf("Pole prostokata: %d\n", pole);
    printf("Obwod prostokata: %d\n", obwod);

    return 0;
}