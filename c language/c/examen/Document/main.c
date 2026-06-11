#include <stdio.h>
#include <stdlib.h>
#include "pile_document.c"
#include "file_document.c"
#include "traitement.c"
int main()
{
    printf("========================================\n");
    printf("  SYSTEME DE GESTION D'IMPRESSION\n");
    printf("========================================\n");

    PileDocument p = NULL;
    FileDocument f = NULL;

    Document d1 = {1, "asma "};
    Document d2 = {2, "mourad "};
    Document d3 = {3, "ahmed "};
    Document d4 = {4, "ranim "};


    lancement_document(&f, d1);
    lancement_document(&f, d2);
    lancement_document(&f, d3);
    lancement_document(&f, d4);
    afficherDoc(f);

    Annuler_document(&f, &p);
    Annuler_document(&f, &p);

    printf("  LES IMPRISSION LANCER \n");
    if(file_vide_document(f)){
        printf("File d'impression vide.\n");
    }else{
        afficherDoc(f);
    }

    printf("  LES IMPRISSION ANNULER \n");
    if(pile_vide_document(p)){
        printf("File d'impression vide.\n");
    }else{
        afficherDoc(p);
    }

    Restorer_document(&f, &p);
    printf("  LES IMPRISSION LANCER \n");
    if(file_vide_document(f)){
        printf("File d'impression vide.\n");
    }else{
        afficherDoc(f);
    }

    printf("  LES IMPRISSION ANNULER \n");
    if(pile_vide_document(p)){
        printf("File d'impression vide.\n");
    }else{
        afficherDoc(p);
    }
    return 0;
}
