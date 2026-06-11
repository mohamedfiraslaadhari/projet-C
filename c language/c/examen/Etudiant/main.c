#include <stdio.h>
#include <stdlib.h>
#include "pile_etudiant.c"
#include "file_etudiant.c"
#include "etudiant.c"
#include "traitement.c"


int main()
{
    printf("========================================\n");
    printf("  SYSTEME DE TRAITEMENT DE DOSSIERS\n");
    printf("========================================\n");

    PileEtudiant p = NULL;
    FileEtudiant f_mineur = NULL;
    FileEtudiant f_majeur = NULL;

    Etudiant e1 = {101, "amani", 17};
    Etudiant e2 = {102, "asma", 22};
    Etudiant e3 = {103, "ghaith", 16};
    Etudiant e4 = {104, "cheker", 19};
    Etudiant e5 = {105, "ahmed", 15};
    Etudiant e6 = {106, "bedis", 25};

    printf("\n=== ARRIVEE DES DOSSIERS (empilage) ===\n");
    empiler_etudiant(&p, e1);
    empiler_etudiant(&p, e2);
    empiler_etudiant(&p, e3);
    empiler_etudiant(&p, e4);
    empiler_etudiant(&p, e5);
    empiler_etudiant(&p, e6);
    afficher_etudiant(p);


    printf("\n\n========================================\n");
    printf("  TRAITEMENT DES DOSSIERS (LIFO)\n");
    printf("========================================\n");

    int nb = 6;
    for(int i = 0 ; i < nb ; i++ ){
        traiter_dossier(&p, &f_majeur, &f_mineur);
    }

    printf("\n\n========================================\n");
    printf("  RESULTATS DU CLASSEMENT\n");
    printf("========================================\n");

    printf("\n=== FILE DES MINEURS (< 18 ans) ===\n");
    if(file_vide_etudiant(f_mineur)){
        printf("Aucune mineurs!.\n");
    }else {
        afficher_etudiant(f_mineur);
    }
    printf("\n=== FILE DES MAJEURS (=> 18 ans) ===\n");
    if(file_vide_etudiant(f_majeur)){
        printf("Aucune majeurs!.\n");
    }else {
        afficher_etudiant(f_majeur);
    }



    return 0;
}
