#include <stdio.h>

double exponent(double a, double b) {
    if (b != (int)b) {
        printf("Fehler: Exponent muss eine ganze Zahl sein!\n");
        return a;
    }

    double ergebnis = 1;
    int n = (int)b;

    if (n < 0) {
        n = -n;
    }

    for (int i = 0; i < n; i++) {
        ergebnis = ergebnis * a;
    }

    if (b < 0) {
        ergebnis = 1 / ergebnis;
    }

    return ergebnis;
}

double wurzel(double a) {
    if (a < 0) {
        printf("Fehler: Keine Wurzel aus negativen Zahlen!\n");
        return a;
    } else if (a == 0) {
        return 0;
    }

    double x = a;
    for (int i = 0; i < 50; i++) {
        x = (x + a / x) / 2;
    }
    return x;
}
