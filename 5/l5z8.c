//Napisz program który dla podanej pary liczb a,b zwróć b liczb pierwszych większych lub równych a.

#include <stdio.h>

int pierwsza(int n) {
    if (n < 2) return 0;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int a, b;
    int znalezione = 0;
    int x;

    printf("Podaj a i b: ");
    scanf("%d %d", &a, &b);

    x = a;

    while (znalezione < b) {
        if (pierwsza(x)) {
            printf("%d ", x);
            znalezione++;
        }
        x++;
    }

    printf("\n");
    return 0;
}