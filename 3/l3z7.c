//Napisz program który pobierze od użytkownika trzy liczby (dzień, miesiąc, rok) i sprawdzi czy tworzą poprawną datę.

#include <stdio.h>

int main ()
{
    int rok, miesiac, dzien, czy_przestepny, dni_w_miesiacu;

    printf("Podaj rok: ");
        scanf("%d", &rok);
    printf("Podaj miesiac: ");
        scanf("%d", &miesiac);
    printf("Podaj dzien: ");
        scanf("%d", &dzien);
    
    if (rok < 1 || rok > 9999 || miesiac < 1 || miesiac > 12 || dzien < 1)
    {
    printf("Data niepoprawna\n");
    }

    if ((rok % 4 == 0 && rok % 100 != 0) || (rok % 400 == 0))
    {
        czy_przestepny = 1; //tak
    }
    else czy_przestepny = 0; //nie
    
        switch (miesiac) 
        {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            dni_w_miesiacu = 31;
            break;
        case 4: case 6: case 9: case 11:
            dni_w_miesiacu = 30;
            break;
        case 2:
            if (czy_przestepny == 0)
            dni_w_miesiacu = 28;
            else dni_w_miesiacu = 29;
            break;
        }

    if (dzien <= dni_w_miesiacu)
        printf("Data poprawna\n");
    else
        printf("Data niepoprawna\n");
    
    return 0;
}