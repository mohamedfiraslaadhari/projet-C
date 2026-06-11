#ifndef PILE_H_INCLUDED
#define PILE_H_INCLUDED

#define MAX 10

typedef Liste Pile;

int pile_vide(Pile p);
int empiler(Pile *p, int x);
int depiler(Pile *p);
int sommet(Pile p);



#endif
