#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Funktionen aus den anderen Dateien
double summieren(double a, double b);
double subtrahieren(double a, double b);
double multiplizieren(double a, double b);
double dividieren(double a, double b);
double exponent(double a, double b);
double wurzel(double a);
double fakultaet(double a);
void spielen();

// Grund Calc
// Liest z.B. "3 + 2 + 4 =" und rechnet von links nach rechts.
int main() {
    double ergebnis;
    double zahl;
    char op;
    srand(time(NULL));

    printf("Rechnung eingeben und mit = beenden\n");
    printf("Rechenarten: + - * / ^   w = Wurzel   ! = Fakultaet  g = Schere Stein Papier\n");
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
        } else if (op == 'g') {
            spielen();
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
