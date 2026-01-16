//Napisz program który pobierze od użytkownika rok i sprawdzi czy jest on przestępny.

#include <stdio.h>

int main ()
{
    int rok;
    printf("Podaj rok: ");
    scanf("%d", &rok);

    if (rok%4 == 0)
    {
        if (rok%100 == 0 )
         {
            if(rok%400 == 0 )
                printf("Jest to rok przestepny\n");
             
            else 
                printf("Nie jest to rok przestepny\n");
         }

        else 
            printf("Jest to rok przestepny\n");
    }

    else
        printf("Nie jest to rok przestepny\n");   

    return 0;
}