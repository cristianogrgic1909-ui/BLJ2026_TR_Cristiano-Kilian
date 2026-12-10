#include <stdio.h>

double exponent(double a, double b) {
    int basis, exponent;
    long ergebnis = 1;

    printf("Basis: ");
    scanf("%d", &basis);
    printf("Exponent: ");
    scanf("%d", &exponent);

    for (int i = 0; i < exponent; i++) {
        ergebnis = ergebnis * basis;
    }

    printf("Ergebnis: %ld\n", ergebnis);
    return 0;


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
