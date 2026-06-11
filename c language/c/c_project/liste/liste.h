#ifndef LISTE_H_INCLUDED
#define LISTE_H_INCLUDED

typedef struct elem{
    int info;
    struct elem *suiv;
} Element;

typedef Element *Liste;

void ajoutdebut(int val, Liste *l);

void ajoutmilieu(int val, int pos, Liste *l);

void ajoutfin(int val, Liste *l);

void afficher(Liste l);

void supprimedebut(Liste *l);

void supprimemilieu(int val, Liste *l);

void supprimefin(Liste *l);
#endif // LISTE_H_INCLUDED
