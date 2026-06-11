#include <stdio.h>
#include <stdlib.h>
#include "liste.h"

void ajoutdebut(int val, Liste *l){
    Element *nv = malloc(sizeof(Element));

    if(nv == NULL){
        printf("erreur d'allocation memoire\n");
        exit(1);
    }

    nv->info = val;
    nv->suiv = *l;
    *l = nv;
}

void ajoutmilieu(int val, int pos, Liste *l){
    Element *p = *l;

    while(p != NULL && p->info != pos){
        p = p->suiv;
    }

    if(p == NULL){
        printf("element %d non trouve\n", pos);
        return;
    }

    Element *nv = malloc(sizeof(Element));
    if(nv == NULL){
        printf("erreur allocation\n");
        exit(1);
    }

    nv->info = val;
    nv->suiv = p->suiv;
    p->suiv = nv;
}

void ajoutfin(int val, Liste *l){
    Element *nv = malloc(sizeof(Element));

    if(nv == NULL){
        printf("erreur allocation\n");
        exit(1);
    }

    nv->info = val;
    nv->suiv = NULL;

    if(*l == NULL){
        *l = nv;
    }else{
        Element *p = *l;
        while(p->suiv != NULL){
            p = p->suiv;
        }
        p->suiv = nv;
    }
}

void afficher(Liste l){
    printf("Liste : ");
    while(l != NULL){
        printf("%d -> ", l->info);
        l = l->suiv;
    }
    printf("NULL\n");
}

void supprimedebut(Liste *l){
    if(*l == NULL) return;

    Element *tmp = *l;
    *l = tmp->suiv;
    free(tmp);
}

void supprimemilieu(int val, Liste *l){
    if(*l == NULL) return;

    if((*l)->info == val){
        supprimedebut(l);
        return;
    }

    Element *p = *l;
    while(p->suiv != NULL && p->suiv->info != val){
        p = p->suiv;
    }

    if(p->suiv == NULL){
        printf("element non trouve\n");
        return;
    }

    Element *tmp = p->suiv;
    p->suiv = tmp->suiv;
    free(tmp);
}

void supprimefin(Liste *l){
    if(*l == NULL) return;

    if((*l)->suiv == NULL){
        free(*l);
        *l = NULL;
        return;
    }

    Element *p = *l;
    while(p->suiv->suiv != NULL){
        p = p->suiv;
    }

    free(p->suiv);
    p->suiv = NULL;
}
