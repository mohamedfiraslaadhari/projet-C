#include <stdio.h>
#include <stdlib.h>
#include "pile.h"

int main() {
    Pile p = malloc(sizeof(*p));
    initialiser(p);

    empiler(p, 10);
    empiler(p, 15);
    empiler(p, 20);

    printf("sommet : %d\n", sommet(p));

    printf("depiler : %d\n", depiler(p));
    printf("depiler : %d\n", depiler(p));

    printf("pile vide ? %d\n", pile_vide(p));

    return 0;
}

