#include <stdio.h>
#include <stdlib.h>
#include "bibliotheque.h"

int main(void) {
    int choix;
    int n;
    int result;
    float a, b, c;
    Point p1, p2;
    float dist;

    do {
        printf("\n=== MENU DES EXERCICES ===\n");
        printf("1. Puissance (power)\n");
        printf("2. Factorielle (fact)\n");
        printf("3. Vérifier si un nombre est premier\n");
        printf("4. Distance entre deux points\n");
        printf("5. Résolution équation du second degré\n");
        printf("0. Quitter\n");
        printf("Choix : ");
        scanf("%d", &choix);

        switch(choix) {
            case 1:
                printf("Entrer la base : ");
                scanf("%d", &n);
                printf("Entrer l'exposant : ");
                scanf("%d", &result);
                result = power(n, result);
                printf("%d ^ %d = %d\n", n, result, result);
                break;

            case 2:
                printf("Entrer un entier pour la factorielle : ");
                scanf("%d", &n);
                result = fact(n);
                printf("%d! = %d\n", n, result);
                break;

            case 3:
                printf("Entrer un entier positif : ");
                scanf("%d", &n);
                if(estPremier(n))
                    printf("%d est un nombre premier.\n", n);
                else
                    printf("%d n'est pas un nombre premier.\n", n);
                break;

            case 4:
                printf("Entrer les coordonnées du point 1 (x y) : ");
                scanf("%f %f", &p1.x, &p1.y);
                printf("Entrer les coordonnées du point 2 (x y) : ");
                scanf("%f %f", &p2.x, &p2.y);
                dist = distance(p1, p2);
                printf("Distance entre les deux points : %.2f\n", dist);
                break;

            case 5:
                printf("Entrer a, b et c : ");
                scanf("%f %f %f", &a, &b, &c);
                resoudreEquation(a, b, c);
                break;

            case 0:
                printf("Au revoir !\n");
                break;

            default:
                printf("Choix invalide !\n");
        }

    } while(choix != 0);

    return EXIT_SUCCESS;
}