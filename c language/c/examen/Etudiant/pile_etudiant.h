#ifndef PILE_ETUDIANT_H_INCLUDED
#define PILE_ETUDIANT_H_INCLUDED
#include "etudiant.h"

typedef ListeEtudiant PileEtudiant;

int pile_vide_etudiant(PileEtudiant p);
int empiler_etudiant(PileEtudiant *p, Etudiant e);
int depiler_etudiant(PileEtudiant *p);
Etudiant sommet_etudiant(PileEtudiant p);


#endif // PILE_ETUDIANT_H_INCLUDED
