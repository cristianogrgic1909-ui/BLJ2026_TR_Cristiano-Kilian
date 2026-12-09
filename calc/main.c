#include <stdio.h>

// Branch: summieren
double summieren(double a, double b) {
    return a + b;
}

// Branch: subtrahieren
double subtrahieren(double a, double b) {
    return a - b;
}

// Branch: multiplizieren
double multiplizieren(double a, double b) {
    return a * b;
}

// Branch: dividieren
double dividieren(double a, double b) {
    return a / b;
}

// Branch: exponent
double exponent(double a, double b) {
    printf("Exponent ist noch nicht eingebaut!\n");
    return a;
}

// Branch: wurzel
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

// Branch: fakultaet
double fakultaet(double a) {
    int n = (int)a;
    double r = 1;
    for (int i = 2; i <= n; i++) r *= i;
    return r;
}

// Grund Calc
// Liest z.B. "3 + 2 + 4 =" und rechnet von links nach rechts.
int main() {
    double ergebnis;
    double zahl;
    char op;

    printf("Rechnung eingeben und mit = beenden\n");
    printf("Rechenarten: + - * / ^   w = Wurzel   ! = Fakultaet\n");
    printf("Beispiel: 3 + 2 + 4 =\n");

    scanf("%lf", &ergebnis);

    while (1) {
        scanf(" %c", &op);

        if (op == '=') {
            break;
        } else if (op == 'w') {
            ergebnis = wurzel(ergebnis);
        } else if (op == '!') {
            ergebnis = fakultaet(ergebnis);
        } else {
            scanf("%lf", &zahl);

            if (op == '+') {
                ergebnis = summieren(ergebnis, zahl);
            } else if (op == '-') {
                ergebnis = subtrahieren(ergebnis, zahl);
            } else if (op == '*') {
                ergebnis = multiplizieren(ergebnis, zahl);
            } else if (op == '/') {
                ergebnis = dividieren(ergebnis, zahl);
            } else if (op == '^') {
                ergebnis = exponent(ergebnis, zahl);
            } else {
                printf("Unbekannte Rechenart: %c\n", op);
                return 0;
            }
        }
    }

    printf("Ergebnis: %g\n", ergebnis);
    return 0;
}
