#include <stdio.h>
#include <stdlib.h>
#include "etudiant.h"


void ajoutDebut_etudiant(ListeEtudiant *l, Etudiant e){
    ElementEtudiant *nv_e = malloc(sizeof(ElementEtudiant));

    if (nv_e == NULL){
        printf("Erreur d'allocation memoir !.\n");
        exit(1);
    }

    nv_e->info = e;
    nv_e->suivant = *l;
    *l = nv_e;
}
void ajoutFin_etudiant(ListeEtudiant *l, Etudiant e){
    ElementEtudiant *nv_e = malloc(sizeof(ElementEtudiant));

    if (nv_e == NULL){
        printf("Erreur d'allocation memoir !.\n");
        exit(1);
    }

    nv_e->info = e;
    nv_e->suivant = NULL;

    if(*l == NULL){
        *l = nv_e;
    }else{
        ElementEtudiant *p = *l;

        while(p->suivant != NULL){
            p = p->suivant;
        }

        p->suivant = nv_e;
    }
}
void afficher_etudiant(ListeEtudiant l){
    printf("Liste des etudiants : \n");
    while(l != NULL){
        printf("Dossier #%d : %s, %d ans\n", l->info.num_dossier, l->info.nom, l->info.age);
        l = l->suivant;
    }
}
void supprimerDebut_etudiant(ListeEtudiant *l){
    if (*l == NULL) return ;

    ElementEtudiant *tmp = *l;
    *l = tmp->suivant;
    free(tmp);
}
