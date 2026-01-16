//Napisz program który poprosi użytkownika o odgadnięcie liczby z zakresu 1-5. Użytkownik ma cztery szanse na odgadnięcie liczby, 
//ale złośliwy program powinien zawsze informować o odgadnięciu złej liczby. Po ostatniej próbie użytkownika program podaje jako 
//poprawną odpowiedź liczbę z zakesu 1-5 różną od liczb podanych przez użytkownika.

#include <stdio.h>

int main() {
    int liczby[4];   // zapisujemy wszystkie próby użytkownika
    int podana;
    int i;

    for (i = 0; i < 4; i++) {
        printf("Podaj liczbe z zakresu 1-5 (proba %d): ", i + 1);
        scanf("%d", &podana);

        liczby[i] = podana;  // zapamiętujemy próbę

        if (podana < 1 || podana > 5) {
            printf("Liczba poza zakresem! Zmarnowana szansa.\n");
        } else {
            printf("Zla odpowiedz!\n");  // nawet jeśli trafił
        }
    }

    // po 4 próbach wybieramy liczbę, której użytkownik nie podał
    int poprawna = 0;

    for (int k = 1; k <= 5; k++) {
        int znaleziono = 0;

        for (int j = 0; j < 4; j++) {
            if (liczby[j] == k) {
                znaleziono = 1;
                break;
            }
        }

        if (!znaleziono) {
            poprawna = k;
            break;
        }
    }

    // poprawna zawsze istnieje, bo użytkownik podał tylko 4 liczby
    printf("Poprawna odpowiedz to: %d\n", poprawna);

    return 0;
}