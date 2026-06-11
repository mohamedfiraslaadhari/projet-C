#include <stdio.h>
#include "file_document.h"
#include "pile_document.h"

void lancement_document(FileDocument *f, Document d){
    printf("-------- Lancement du document ------");
    enfiler_document(f, d);
}

void Annuler_document(FileDocument *f,PileDocument *p){
    printf("-------- Annulation du document ------");
    Document dc = consulter_document(*f);
    defiler_document(f);
    enpiler_document(p, dc);

}

void Restorer_document(FileDocument *f,PileDocument *p){
    printf("-------- Restorer du document ------");
    Document dc = sommet_document(*p);
    depiler_document(p);
    enfiler_document(f, dc);


}
