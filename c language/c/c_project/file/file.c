#include <stdio.h>
#include <stdlib.h>
#include "file.h"

void initialiser(File *f) {
    f->max_nb = MAX;
    f->cur_nb = 0;
    f->first = 0;
    f->data = (int*) malloc(sizeof(int) *f->max_nb);
}

int File_vide(File f) {
    return f.cur_nb == 0;
}

int File_pleine(File f){
    return f.cur_nb == f.max_nb;
}

int Ajouter(File *f, int x){
    if(File_pleine(*f)){
        return -1;
    }
    int y = (f->first + f->cur_nb) % f->max_nb;
    f->data[y] = x;
    f->cur_nb++;
    return 1;
}
int Retirer(File *f){
    if(File_vide(*f)){
        return -1;
    }
    int y = f->data[f->first];
    f->first = (f->first + 1) % f->max_nb;
    f->cur_nb--;
    return y;
}

int consulter(File f) {
    if (File_vide(f)) {
        return -1;
    }
    return f.data[f.first];
}
