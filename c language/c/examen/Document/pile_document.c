#include <stdio.h>
#include "pile_document.h"

int pile_vide_document(PileDocument p){
    return (p == NULL);
}
int enpiler_document(PileDocument *p, Document d){
    ajoutDebut_document(p, d);
    return 1;
}
int depiler_document(PileDocument *p){
    if(pile_vide_document(*p)){
        return -1;
    }
    supprimerDebut_document(p);
    return 1;
}
Document sommet_document(PileDocument p){
    Document vide = {-1, ""};
    if(pile_vide_document(p)){
        return vide;
    }
    return p->info;
}
