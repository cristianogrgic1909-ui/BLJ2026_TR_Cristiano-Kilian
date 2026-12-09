#include "rechner.h"

double fakultaet(double a) {
    int n = (int)a;
    double r = 1;
    for (int i = 2; i <= n; i++) r *= i;
    return r;
}
