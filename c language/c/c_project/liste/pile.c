#include <stdio.h>
#include <stdlib.h>
#include "pile.h"
#include "liste.h"

int pile_vide(Pile p) {
    return (p == NULL);
}

int empiler(Pile *p, int x) {
    ajoutdebut(x, p);
    return 1;
}

int depiler(Pile *p) {
    if (pile_vide(*p)) {
        printf("erreur depiler \n");
        exit(1);
    }

    int val = (*p)->info;
    supprimedebut(p);
    return val;
}


int sommet(Pile p) {
    if (pile_vide(p)) {
        printf("erreur\n");
        exit(1);
    }
    return p->info;
}
