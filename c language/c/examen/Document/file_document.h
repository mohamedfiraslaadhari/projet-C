#ifndef FILE_DOCUMENT_H_INCLUDED
#define FILE_DOCUMENT_H_INCLUDED
#include "document.h"

typedef ListeDocument FileDocument;

int file_vide_document(FileDocument f);
int enfiler_document(FileDocument *f, Document d);
int defiler_document(FileDocument *f);
Document consulter_document(FileDocument f);

#endif // FILE_DOCUMENT_H_INCLUDED
