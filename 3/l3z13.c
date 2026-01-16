//Napisz program który dla wybranych kątów wyrażonych w radianach wypisze wartości tych kontów w stopniach. Przykład:
//Dla 0 radianów wybierz 1  
//Dla 1/6 Pi rad wybierz 2  
//Dla 1/4 Pi rad wybierz 3  
//Dla 1/3 Pi rad wybierz 4  
//Dla 1/2 Pi rad wybierz 5  
//0  
//0 radianów to 0 stopni

#include <stdio.h>

int main() {
    int wybor;

    printf("Wybierz kat:\n");
    printf("1 - 0 rad\n");
    printf("2 - 1/6 Pi rad\n");
    printf("3 - 1/4 Pi rad\n");
    printf("4 - 1/3 Pi rad\n");
    printf("5 - 1/2 Pi rad\n");
    printf("Twoj wybor: ");
    scanf("%d", &wybor);

    switch (wybor) {
        case 1:
            printf("0 rad = 0 stopni\n");
            break;
        case 2:
            printf("1/6 Pi rad = 30 stopni\n");
            break;
        case 3:
            printf("1/4 Pi rad = 45 stopni\n");
            break;
        case 4:
            printf("1/3 Pi rad = 60 stopni\n");
            break;
        case 5:
            printf("1/2 Pi rad = 90 stopni\n");
            break;
        default:
            printf("Niepoprawny wybor\n");
    }

    return 0;
}