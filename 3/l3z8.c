//Napisz program który pobierze od użytkownika sześć liczb (dzień1, miesiąc1, rok1, dzień2, miesiąc2, rok2) i obliczy ile lat, 
//miesięcy i dni różni reprezentowanie przez nie daty.

#include <stdio.h>

int przestepny(int r) {
    if ((r % 4 == 0 && r % 100 != 0) || (r % 400 == 0))
        return 1;
    return 0;
}

int dni_w_miesiacu(int m, int r) {
    if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12)
        return 31;
    if (m == 4 || m == 6 || m == 9 || m == 11)
        return 30;
    if (m == 2) {
        if (przestepny(r))
            return 29;
        else
            return 28;
    }
    return -1;
}

int poprawna_data(int d, int m, int r) {
    if (r <= 0) return 0;
    if (m < 1 || m > 12) return 0;
    int dni = dni_w_miesiacu(m, r);
    if (d < 1 || d > dni) return 0;
    return 1;
}

void roznica_ymd(int d1, int m1, int r1, int d2, int m2, int r2,
                 int *lata, int *miesiace, int *dni) {

    // jeśli data1 jest późniejsza — zamieniamy
    if (r1 > r2 || (r1 == r2 && m1 > m2) || (r1 == r2 && m1 == m2 && d1 > d2)) {
        int t;
        t = d1; d1 = d2; d2 = t;
        t = m1; m1 = m2; m2 = t;
        t = r1; r1 = r2; r2 = t;
    }

    *lata = r2 - r1;
    *miesiace = m2 - m1;
    *dni = d2 - d1;

    // jeśli dni ujemne — pożyczamy miesiąc
    if (*dni < 0) {
        *miesiace -= 1;
        *dni += dni_w_miesiacu((m2 == 1 ? 12 : m2 - 1),
                               (m2 == 1 ? r2 - 1 : r2));
    }

    // jeśli miesiące ujemne — pożyczamy rok
    if (*miesiace < 0) {
        *lata -= 1;
        *miesiace += 12;
    }
}

int main() {
    int d1, m1, r1, d2, m2, r2;
    int lata, miesiace, dni;

    printf("Podaj pierwsza date (d m r): ");
    scanf("%d %d %d", &d1, &m1, &r1);

    printf("Podaj druga date (d m r): ");
    scanf("%d %d %d", &d2, &m2, &r2);

    if (!poprawna_data(d1, m1, r1)) {
        printf("Pierwsza data jest niepoprawna\n");
        return 0;
    }

    if (!poprawna_data(d2, m2, r2)) {
        printf("Druga data jest niepoprawna\n");
        return 0;
    }

    roznica_ymd(d1, m1, r1, d2, m2, r2, &lata, &miesiace, &dni);

    printf("Roznica: %d lat, %d miesiecy, %d dni\n", lata, miesiace, dni);

    return 0;
}