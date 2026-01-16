//Napisz program który dla podanej tablicy dwówymiarowej o wartościach 0 lub 1, wypisze na ekranie prostokąt o wymiarach zależnych 
// od wymiarów tablicy. Na współrzędnych odpowiadającym wartości 1 umieść znak 'x' Przykład: {{1,0},{0,1}}

// |--|  
// |x |  
// | x|  
// |--|  

#include <stdio.h>

int main() {
    int T[2][2] = {
        {1, 0},
        {0, 1}
    };

    int wiersze = 2;
    int kolumny = 2;

    // górna ramka
    printf("|");
    for (int i = 0; i < kolumny; i++)
        printf("-");
    printf("|\n");

    // środek
    for (int i = 0; i < wiersze; i++) {
        printf("|");
        for (int j = 0; j < kolumny; j++) {
            if (T[i][j] == 1)
                printf("x");
            else
                printf(" ");
        }
        printf("|\n");
    }

    // dolna ramka
    printf("|");
    for (int i = 0; i < kolumny; i++)
        printf("-");
    printf("|\n");

    return 0;
}