#include <stdio.h>
#include "etudiant.h"
#include "file_etudiant.h"



int file_vide_etudiant(FileEtudiant f){
    return (f == NULL);
}
int emfiler_etudiant(FileEtudiant *f, Etudiant e){
    ajoutFin_etudiant(f, e);
    return 1;
}
int defiler_etudiant(FileEtudiant *f){
    if(file_vide_etudiant(*f)){
        return -1;
    }
    supprimerDebut_etudiant(f);
    return 1;
}
Etudiant consulter_etudiant(FileEtudiant f){
    Etudiant vide = {-1, "", -1};
    if(file_vide_etudiant(f)){
        return vide;
    }
    return f->info;
}
