#include <stdio.h>
#include <stdlib.h>
#include "document.h"

void afficherDoc(ListeDocument l){
    printf("Liste des document :\n");
    while(l != NULL){
        printf("Document # %d du Auteur %s \n", l->info.num_document, l->info.auteur);
        l = l->suivant;
    }
    printf("NULL \n");
}
void ajoutDebut_document(ListeDocument *l, Document d){
    ElementDocument *nv = malloc(sizeof(ElementDocument));

    if( nv == NULL){
        printf("Erreur d'allocation du memoire !. \n");
        exit(1);
    }

    nv->info = d;
    nv->suivant = *l;
    *l = nv;
}
void ajoudtFin_document(ListeDocument *l, Document d){
    ElementDocument *nv = malloc(sizeof(ElementDocument));

    if( nv == NULL){
        printf("Erreur d'allocation du memoire !. \n");
        exit(1);
    }

    nv->info = d;
    nv->suivant = NULL;

    if(*l == NULL){
        *l = nv;
    }else {
        ElementDocument *p = *l;
        while (p->suivant != NULL){
            p = p->suivant;
        }

        p->suivant = nv;
    }
}
void supprimerDebut_document(ListeDocument *l){
    if(*l == NULL) return ;

    ElementDocument *tem = *l;
    *l = tem->suivant;
    free(tem);
}
