
#include <stdio.h>
#include "pile.h"

void initialiser(Pile p) {
    p->sp = 0;
}

int pile_vide(Pile p) {
    return p->sp == 0;
}

int pile_pleine(Pile p) {
    return p->sp == MAX - 1;
}

int empiler(Pile p, int x) {
    if (pile_pleine(p)) {
        return -1;
    }
    p->tab[p->sp] = x;
    p->sp++;
    return 1;
}

int depiler(Pile p) {
    if (pile_vide(p)) {
        return -1;
    }
    p->tab[p->sp--];
    return sommet(p);
}

int sommet(Pile p) {
    if (pile_vide(p)) {
        return 0;
    }
    return p->tab[p->sp - 1];
}
