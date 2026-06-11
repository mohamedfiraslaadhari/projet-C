#define PILE_H

#define MAX 100

typedef struct {
    int tab[MAX];
    int sp;
} *Pile;

void initialiser(Pile p);
int pile_vide(Pile p);
int pile_pleine(Pile p);
int empiler(Pile p, int x);
int depiler(Pile p);
int sommet(Pile p);

