// Bez korzystania z pętli!
// Przepisz wcześniejsze zadania w taki sposób, żeby ostatnim działaniem było zawsze wywołanie rekurencyjne funkcji lub zwrócenie wartości.
// Dodatkowo jeśli dojdzie do wywołania rekurencyjnego powinno być ono ostatnim działaniem. W tych funkcjach nie definiuj dodatkowych 
// zmiennych (można zdefiniować dodatkowe argumenty funkcji i funkcje pomocnicze).
// Przykładowo:
// return 1 - ok
// return n - ok
// return funkcja(n) - ok
// return funkcja(n-1) - ok
// return n+funkcja(n-1) -nie
// return funkcja(n)+funkcja(k) - nie

#include <stdio.h>

//
// 1. Wypisywanie liczb 1..n (tail recursion)
//
void wypisz_pom(int i, int n) {
    if (i > n)
        return;
    printf("%d ", i);
    return wypisz_pom(i + 1, n);
}

void wypisz(int n) {
    return wypisz_pom(1, n);
}

//
// 2. Fibonacci — tail recursion
//
int fib_pom(int n, int a, int b) {
    if (n == 0)
        return a;
    return fib_pom(n - 1, b, a + b);
}

int fib(int n) {
    return fib_pom(n, 0, 1);
}

//
// 3. Suma cyfr — tail recursion
//
int suma_pom(int n, int acc) {
    if (n == 0)
        return acc;
    return suma_pom(n / 10, acc + (n % 10));
}

int suma_cyfr(int n) {
    if (n < 0)
        n = -n;
    return suma_pom(n, 0);
}

//
// 4. Liczba binarna — tail recursion (odwrócona)
//
void bin_pom(int n, int acc) {
    if (n == 0) {
        printf("%d", acc);
        return;
    }
    return bin_pom(n / 2, acc * 10 + (n % 2));
}

void bin(int n) {
    if (n == 0) {
        printf("0");
        return;
    }
    return bin_pom(n, 0);
}

//
// 5. Palindrom — rekurencyjnie
//
int dlugosc(char *s) {
    if (*s == '\0')
        return 0;
    return 1 + dlugosc(s + 1);
}

int pal_pom(char *s, int l, int p) {
    if (l >= p)
        return 1;
    if (s[l] != s[p])
        return 0;
    return pal_pom(s, l + 1, p - 1);
}

int palindrom(char *s) {
    return pal_pom(s, 0, dlugosc(s) - 1);
}

//
// 6. Szukanie liniowe — tail recursion
//
int szukaj_liniowo_pom(int *T, int n, int x, int i) {
    if (i == n)
        return 0;
    if (T[i] == x)
        return 1;
    return szukaj_liniowo_pom(T, n, x, i + 1);
}

int szukaj_liniowo(int *T, int n, int x) {
    return szukaj_liniowo_pom(T, n, x, 0);
}

//
// 7. Szukanie binarne — tail recursion
//
int szukaj_binarne_pom(int *T, int l, int p, int x) {
    if (l > p)
        return 0;

    int s = (l + p) / 2;

    if (T[s] == x)
        return 1;

    if (x < T[s])
        return szukaj_binarne_pom(T, l, s - 1, x);

    return szukaj_binarne_pom(T, s + 1, p, x);
}

int szukaj_binarne(int *T, int n, int x) {
    return szukaj_binarne_pom(T, 0, n - 1, x);
}

//
// MAIN — testy
//
int main() {
    printf("Wypisz 1..5: ");
    wypisz(5);
    printf("\n");

    printf("Fib(10) = %d\n", fib(10));
    printf("Suma cyfr 12345 = %d\n", suma_cyfr(12345));

    printf("Binarnie 13 = ");
    bin(13);
    printf("\n");

    char s[] = "kajak";
    printf("Palindrom(\"%s\") = %d\n", s, palindrom(s));

    int T[] = {1, 3, 5, 7, 9, 11};
    printf("Liniowo szukaj 7 = %d\n", szukaj_liniowo(T, 6, 7));
    printf("Binarne szukaj 7 = %d\n", szukaj_binarne(T, 6, 7));

    return 0;
}