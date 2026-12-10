#include <stdio.h>
#include <stdlib.h>


void spielen() {
    const char *n[] = {"Schere", "Stein", "Papier"};
    char eingabe;

    printf("s = Schere, t = Stein, p = Papier, q = Zurueck zum Rechner\n");

    while (1) {
        printf("Dein Zug: ");
        scanf(" %c", &eingabe);

        if (eingabe == 'q') break;

        int w;
        if (eingabe == 's') w = 0;
        else if (eingabe == 't') w = 1;
        else if (eingabe == 'p') w = 2;
        else { printf("Ungueltig! Nur s, t, p oder q.\n"); continue; }

        int c = rand() % 3;
        printf("Du: %s | Computer: %s\n", n[w], n[c]);

        if (w == c) printf("Unentschieden!\n");
        else if ((w - c + 3) % 3 == 1) printf("Du gewinnst!\n");
        else printf("Der Computer gewinnt!\n");
    }
}