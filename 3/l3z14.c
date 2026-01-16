//Napisz program który dla dowolnej wartości kąta w stopniach zwróci wartość tego kąta w radianach.

#include <stdio.h>

int main() {
    double stopnie, radiany;
    const double PI = 3.14159265;

    printf("Podaj kat w stopniach: ");
    scanf("%lf", &stopnie);

    radiany = stopnie * PI / 180.0;

    printf("%.2f stopni = %.6f radianow\n", stopnie, radiany);

    return 0;
}