#include <stdio.h>
#include "pile_etudiant.h"
#include "file_etudiant.h"

void traiter_dossier(PileEtudiant *p, FileEtudiant *f_majeur, FileEtudiant *f_mineur){
    if(pile_vide_etudiant(*p)){
        return;
    }

    Etudiant etudiant = sommet_etudiant(*p);
    depiler_etudiant(p);

    printf("\n--- Traitement du dossier #%d ---\n", etudiant.num_dossier);
    printf("Nom: %s\n", etudiant.nom);
    printf("Age: %d ans\n", etudiant.age);

    if(etudiant.age < 18 ){
        printf("classification mineur \n");
        emfiler_etudiant(f_mineur,etudiant);
    }else{
        printf("classification majeur \n");
        emfiler_etudiant(f_majeur,etudiant);
    }
}
