#ifndef TRAITEMENT_H_INCLUDED
#define TRAITEMENT_H_INCLUDED
#include "pile_document.h"
#include "file_document.h"

void lancement_document(FileDocument *f, Document d);

void Annuler_document(FileDocument *f,PileDocument *p);

void Restorer_document(FileDocument *f,PileDocument *p);


#endif // TRAITEMENT_H_INCLUDED
