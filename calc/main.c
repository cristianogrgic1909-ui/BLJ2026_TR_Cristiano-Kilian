#include <stdio.h>

// Branch: summieren
double summieren(double a, double b) {
    printf("Summieren ist noch nicht eingebaut!\n");
    return a;
}

// Branch: subtrahieren
double subtrahieren(double a, double b) {
    printf("Subtrahieren ist noch nicht eingebaut!\n");
    return a;
}

// Branch: multiplizieren
double multiplizieren(double a, double b) {
    printf("Multiplizieren ist noch nicht eingebaut!\n");
    return a;
}

// Branch: dividieren
double dividieren(double a, double b) {
    printf("Dividieren ist noch nicht eingebaut!\n");
    return a;
}

// Branch: exponent
double exponent(double a, double b) {
    printf("Exponent ist noch nicht eingebaut!\n");
    return a;
}

// Branch: wurzel
double wurzel(double a) {
    printf("Wurzel ist noch nicht eingebaut!\n");
    return a;
}

// Branch: fakultaet
double fakultaet(double a) {
    printf("Fakultaet ist noch nicht eingebaut!\n");
    return a;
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
