// Napisz program w którym będzie zmienna globalna, w funkcji main stwórz zmienną lokalną i przypisz jej watrość zmiennej globlanej, 
// po wypisz na ekran adressy obu zmiennych. Następnie napisz funkcję przyjmującą dwie liczby i wypisującą ich adressy i wywołaj ją 
// na wcześniej utworzonych zmiennych. Przed uruchomieniem programu spróbuj przewidzieć jego działanie (ile różnych adresów zostanie 
// wypisanych).

#include <stdio.h>

int globalna = 42;   // zmienna globalna

void wypisz_adresy(int a, int b) {
    printf("Adres a w funkcji: %p\n", (void*)&a);
    printf("Adres b w funkcji: %p\n", (void*)&b);
}

int main() {
    int lokalna = globalna;   // zmienna lokalna

    printf("Adres zmiennej globalnej: %p\n", (void*)&globalna);
    printf("Adres zmiennej lokalnej:  %p\n", (void*)&lokalna);

    wypisz_adresy(globalna, lokalna);

    return 0;
}