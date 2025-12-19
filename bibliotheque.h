#ifndef BIBLIOTHEQUE_H
#define BIBLIOTHEQUE_H

#include <stdio.h>
#include <math.h>

unsigned int fact(unsigned int value);      // Factorielle
int power(int value, unsigned int pow);     // Puissance
int estPremier(int n);                      // Test nombre premier

typedef struct {
    float x;
    float y;
} Point;

float distance(Point p1, Point p2);         // Distance entre deux points

void resoudreEquation(float a, float b, float c);

#endif /* BIBLIOTHEQUE_H */