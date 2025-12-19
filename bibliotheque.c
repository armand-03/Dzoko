#include "bibliotheque.h"
#include <stdio.h>
#include <math.h>

unsigned int fact(unsigned int value) {
    unsigned int result = 1;
    while (value > 1) {
        result *= value;
        value--;
    }
    return result;
}

int power(int value, unsigned int pow) {
    if (pow == 0) return 1;
    int accumulator = 1;
    while (pow > 0) {
        accumulator *= value;
        pow--;
    }
    return accumulator;
}

int estPremier(int n) {
    if (n < 2)
        return 0; // 0 ou 1 ne sont pas premiers

    int i;
    for (i = 2; i*i <= n; i++) {
        if (n % i == 0)
            return 0; // divisible → pas premier
    }

    return 1; // sinon, c'est premier
}

float distance(Point p1, Point p2) {
    float dx = p2.x - p1.x;
    float dy = p2.y - p1.y;
    return sqrt(dx*dx + dy*dy);
}

void resoudreEquation(float a, float b, float c) {
    if (a == 0) {
        printf("Ce n'est pas une équation du second degré.\n");
        return;
    }

    float delta = b*b - 4*a*c;

    if (delta > 0) {
        float x1 = (-b + sqrt(delta)) / (2*a);
        float x2 = (-b - sqrt(delta)) / (2*a);
        printf("Deux solutions réelles : x1 = %.2f et x2 = %.2f\n", x1, x2);
    } else if (delta == 0) {
        float x = -b / (2*a);
        printf("Une solution réelle double : x = %.2f\n", x);
    } else {
        printf("Pas de solution réelle.\n");
    }
}