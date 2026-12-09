#include <stdio.h>
#include "rechner.h"

double exponent(double a, double b) {
    printf("Exponent ist noch nicht eingebaut!\n");
    return a;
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
