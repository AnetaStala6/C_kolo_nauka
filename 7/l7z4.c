// Bez korzystania z pętli!
// Napisz funkcję rekurencyjną obliczający n-ty wyraz ciągu Fibonacciego.

#include <stdio.h>

// Rekurencja ogonowa (tail recursion)
int fib_pom(int n, int a, int b) {
    if (n == 0)
        return a;
    return fib_pom(n - 1, b, a + b);
}

int fib(int n) {
    return fib_pom(n, 0, 1);
}

int main() {
    int n;
    printf("Podaj n: ");
    scanf("%d", &n);

    printf("F(%d) = %d\n", n, fib(n));
    return 0;
}