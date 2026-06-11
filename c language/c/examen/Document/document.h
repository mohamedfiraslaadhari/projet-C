#ifndef DOCUMENT_H_INCLUDED
#define DOCUMENT_H_INCLUDED

typedef struct doc{
    int num_document;
    char auteur[20];
} Document;

typedef struct elem{
    Document info;
    struct elem *suivant;
} ElementDocument ;

typedef ElementDocument *ListeDocument;

void afficherDoc(ListeDocument l);
void ajoutDebut_document(ListeDocument *l, Document d);
void ajoudtFin_document(ListeDocument *l, Document d);
void supprimerDebut_document(ListeDocument *l);
#endif // DOCUMENT_H_INCLUDED
