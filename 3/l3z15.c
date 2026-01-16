//Napisz program który poprosi użytkownika o odgadnięcie liczby z zakresu 1-5. Liczba powinna być na stałe wpisana do programu. 
//Użytkownik ma trzy szanse na odgadnięcie liczby, jeśli użytkownik odgadnie prawidłową liczbę przed trzecią szansą program powinien 
//się zakończyć. Podanie liczby z poza zakresu powinno skutkować dodatkową informacją o zmarnowanej szansie.

#include <stdio.h>

int main() {
    int tajna = 3;   // liczba wpisana na stałe
    int proba, liczba;

    for (proba = 1; proba <= 3; proba++) {
        printf("Podaj liczbe z zakresu 1-5 (proba %d): ", proba);
        scanf("%d", &liczba);

        if (liczba < 1 || liczba > 5) {
            printf("Liczba poza zakresem! Zmarnowana szansa.\n");
            continue;
        }

        if (liczba == tajna) {
            printf("Brawo! Odgadlas liczbe.\n");
            return 0;
        } else {
            printf("Niepoprawna liczba.\n");
        }
    }

    printf("Koniec prob. Nie udalo sie odgadnac liczby.\n");

    return 0;
}