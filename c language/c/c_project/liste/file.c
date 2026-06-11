#include <stdio.h>
#include <stdlib.h>
#include "file.h"
#include "liste.h"

int file_vide(File f) {
    return (f == NULL);
}

int enfiler(File *f, int x) {
    ajoutfin(x, f);
    return 1;
}

int defiler(File *f) {
    if (*f == NULL) {
        printf("Erreur: defiler sur une file vide\n");
        exit(1);
    }
    int val = (*f)->info;
    supprimedebut(f);
    return val;
}

int consulter(File f) {
    if (f == NULL) {
        printf("Erreur: tete_file sur une file vide\n");
        exit(1);
    }
    return f->info;
}
