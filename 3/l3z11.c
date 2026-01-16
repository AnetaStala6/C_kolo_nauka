//Napisz program który pobierze od użytkownika długości trzech odcinków i sprawdzi czy można z nich utworzyć trójkąt prostokątny.

#include <stdio.h>

int main() {
    int a, b, c;

    printf("Podaj trzy odcinki: ");
    scanf("%d %d %d", &a, &b, &c);

    // najpierw sprawdzamy, czy można utworzyć trójkąt
    if (!(a + b > c && a + c > b && b + c > a)) {
        printf("Nie mozna utworzyc trojkata\n");
        return 0;
    }

    // sprawdzamy, czy jest prostokatny
    if (a*a + b*b == c*c ||
        a*a + c*c == b*b ||
        b*b + c*c == a*a) {

        printf("Mozna utworzyc trojkat prostokatny\n");
    } else {
        printf("Mozna utworzyc trojkat, ale nie prostokatny\n");
    }

    return 0;
}