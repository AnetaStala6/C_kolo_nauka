// Napisz program, który wczyta od użytkownika dwie liczby i zwróci wynik jednego z czterech działań (dodawanie, odejmowanie, 
// mnożenie, dzielenie), za wykonanie każdego z działań powinna odpowiadać osobna funkcja. Za pomocą instrukcji case/switch stwórz 
// menu które pozwoli użytkownikowi wybrać działanie.

#include <stdio.h>

int main()
{
    int a, b, i, wynik;
    float wynik_float;

    printf("Podaj dwie liczby: \n");
    scanf("%d %d", &a, &b);

    printf("Wpisz cyfre odpowiadajaca wynikowi ktory chcesz zobaczyc\n");
    printf(" 1: dodawanie\n 2: odejmowanie\n 3: mnozenie\n 4: dzielenie\n");
    scanf("%d", &i);

    switch  (i)
    {
        case 1: wynik = a + b; 
            printf("Wynik dodawania to: %d", wynik); break;
        case 2: wynik = a - b; 
            printf("Wynik odejmowania to: %d", wynik); break;
        case 3: wynik = a * b; 
            printf("Wynik mnozenia to: %d", wynik); break;
        case 4: wynik_float = (float)a / (float)b; 
            printf("Wynik dzielenia to: %f", wynik_float); break;  
        default: printf("Blad"); break;      
    }   

    return 0;
}