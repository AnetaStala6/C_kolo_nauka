// Bez korzystania z pętli!
// Napisz funkcję rekurencyjną obliczającą sumę cyfr podanej liczby.

#include <stdio.h>

int suma(int n) {
    if (n <= 0)
        return 0;
    return n + suma(n - 1);
}

int main() {
    int n;
    printf("Podaj n: ");
    scanf("%d", &n);

    printf("Suma od 1 do %d = %d\n", n, suma(n));
    return 0;
}
