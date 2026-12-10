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
    double summe = 0;
    double term;
    char vorzeichen = '+';
    double zahl;
    char op;

    printf("Rechnung eingeben und mit = beenden\n");
    printf("Rechenarten: + - * / ^   w = Wurzel   ! = Fakultaet g = Schere Stein Papier\n");
    printf("Beispiel: 3 + 2 * 4 =\n");

    scanf("%lf", &term);

    while (1) {
        scanf(" %c", &op);

        if (op == '=') {
            break;
        } else if (op == 'w') {
            term = wurzel(term);
        } else if (op == '!') {
            term = fakultaet(term);
        } else if (op == 'g') {
            spielen();
        } else {
            scanf("%lf", &zahl);

            if (op == '+' || op == '-') {
                if (vorzeichen == '+') {
                    summe = summieren(summe, term);
                } else {
                    summe = subtrahieren(summe, term);
                }
                vorzeichen = op;
                term = zahl;
            } else if (op == '*') {
                term = multiplizieren(term, zahl);
            } else if (op == '/') {
                term = dividieren(term, zahl);
            } else if (op == '^') {
                term = exponent(term, zahl);
            } else {
                printf("Unbekannte Rechenart: %c\n", op);
                return 0;
            }
        }
    }

    // den letzten term noch dazurechnen
    if (vorzeichen == '+') {
        summe = summieren(summe, term);
    } else {
        summe = subtrahieren(summe, term);
    }

    printf("Ergebnis: %g\n", summe);
    return 0;
}