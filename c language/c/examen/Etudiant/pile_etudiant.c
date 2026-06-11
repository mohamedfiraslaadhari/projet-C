#include <stdio.h>
#include "etudiant.h"
#include "pile_etudiant.h"


int pile_vide_etudiant(PileEtudiant p){
    return (p == NULL);
}
int empiler_etudiant(PileEtudiant *p, Etudiant e){
    ajoutDebut_etudiant(p, e);
    return 1;
}
int depiler_etudiant(PileEtudiant *p){
    if(pile_vide_etudiant(*p)){
        return -1;
    }
    supprimerDebut_etudiant(p);
    return 1;
}
Etudiant sommet_etudiant(PileEtudiant p){
    Etudiant vide = {-1, "", -1};
    if(pile_vide_etudiant(p)){
        return vide;
    }
    return p->info;
}
