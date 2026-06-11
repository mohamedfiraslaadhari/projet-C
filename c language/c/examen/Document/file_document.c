#include <stdlib.h>
#include "file_document.h"

int file_vide_document(FileDocument f){
    return (f == NULL);
}
int enfiler_document(FileDocument *f, Document d){
    ajoudtFin_document(f, d);
    return 1;
}
int defiler_document(FileDocument *f){
    if(file_vide_document(*f)){
            return -1;
    }
    supprimerDebut_document(f);
    return -1;
}
Document consulter_document(FileDocument f){
    Document vide = {-1, ""};
    if(file_vide_document(f)){
            return vide;
    }

    return f->info;
}
