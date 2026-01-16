// Napisz funkcję która przyjmuje wskaźniki na trzy liczby a, b, c posortuje wartości tych liczb rosnąco.

#include <stdio.h>

void sort3(int *a, int *b, int *c) {
    int temp;

    if (*a > *b) { temp = *a; *a = *b; *b = temp; }
    if (*b > *c) { temp = *b; *b = *c; *c = temp; }
    if (*a > *b) { temp = *a; *a = *b; *b = temp; }
}

int main() {
    int x, y, z;

    printf("Podaj trzy liczby: ");
    scanf("%d %d %d", &x, &y, &z);

    sort3(&x, &y, &z);

    printf("Posortowane: %d %d %d\n", x, y, z);

    return 0;
}