// Wykorzystując rozwiązania zadań 8-13 napisz program, który wczyta od użytkownika dwie daty, sprawdzi ich poprawność i dla 
// poprawnych dat zwróci, ile dni różni te daty.

#include <stdio.h>

int przestepny(int r) {
    if ((r % 4 == 0 && r % 100 != 0) || (r % 400 == 0))
        return 1;
    else
        return 0;
}

int dni_w_miesiacu(int m, int r) {
    if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12)
        return 31;
    else if (m == 4 || m == 6 || m == 9 || m == 11)
        return 30;
    else if (m == 2) {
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
    if (dni == -1) return 0;

    if (d >= 1 && d <= dni)
        return 1;
    else
        return 0;
}

int dni_do_konca_roku(int d, int m, int r) {
    int suma = dni_w_miesiacu(m, r) - d;

    for (int mies = m + 1; mies <= 12; mies++)
        suma += dni_w_miesiacu(mies, r);

    return suma;
}

int dni_od_poczatku_roku(int d, int m, int r) {
    int suma = d;

    for (int mies = 1; mies < m; mies++)
        suma += dni_w_miesiacu(mies, r);

    return suma;
}

int roznica_dat(int d1, int m1, int r1, int d2, int m2, int r2) {
    int suma = 0;

    // zamiana dat jeśli pierwsza jest późniejsza
    if (r1 > r2 || (r1 == r2 && m1 > m2) || (r1 == r2 && m1 == m2 && d1 > d2)) {
        int t;
        t = d1; d1 = d2; d2 = t;
        t = m1; m1 = m2; m2 = t;
        t = r1; r1 = r2; r2 = t;
    }

    // ten sam rok
    if (r1 == r2) {
        return dni_od_poczatku_roku(d2, m2, r2) -
               dni_od_poczatku_roku(d1, m1, r1);
    }

    // różne lata
    suma += dni_do_konca_roku(d1, m1, r1);

    for (int rok = r1 + 1; rok < r2; rok++) {
        if (przestepny(rok))
            suma += 366;
        else
            suma += 365;
    }

    suma += dni_od_poczatku_roku(d2, m2, r2);

    return suma;
}

int main() {
    int d1, m1, r1, d2, m2, r2;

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

    int wynik = roznica_dat(d1, m1, r1, d2, m2, r2);

    printf("Roznica dni: %d\n", wynik);

    return 0;
}
