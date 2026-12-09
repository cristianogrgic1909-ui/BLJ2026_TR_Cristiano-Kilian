#include <stdio.h>

int main() {
    int a, b;

    printf("Erste Zahl: ");
    scanf("%d", &a);

    printf("Zweite Zahl: ");
    scanf("%d", &b);

    if (a == 1 && b == 1) {
        printf("1 + 1 = 2\n");
    } else if (a == 1 && b == 2) {
        printf("1 + 2 = 3\n");
    } else if (a == 1 && b == 3) {
        printf("1 + 3 = 4\n");
    } else if (a == 2 && b == 1) {
        printf("2 + 1 = 3\n");
    } else if (a == 2 && b == 2) {
        printf("2 + 2 = 4\n");
    } else if (a == 2 && b == 3) {
        printf("2 + 3 = 5\n");
    } else if (a == 3 && b == 1) {
        printf("3 + 1 = 4\n");
    } else if (a == 3 && b == 2) {
        printf("3 + 2 = 5\n");
    } else if (a == 3 && b == 3) {
        printf("3 + 3 = 6\n");
    } else {
        printf("ERROR Verbindung zum Server fehlgeschlagen\n");
    }

    return 0;
}