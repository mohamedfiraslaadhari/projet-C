#ifndef PILE_DOCUMENT_H_INCLUDED
#define PILE_DOCUMENT_H_INCLUDED
#include "document.h"

typedef ListeDocument PileDocument;

int pile_vide_document(PileDocument p);
int enpiler_document(PileDocument *p, Document d);
int depiler_document(PileDocument *p);
Document sommet_document(PileDocument p);


#endif // PILE_DOCUMENT_H_INCLUDED
