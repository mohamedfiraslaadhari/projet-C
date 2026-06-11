#ifndef FILE_ETUDIANT_H_INCLUDED
#define FILE_ETUDIANT_H_INCLUDED
#include "etudiant.h"

typedef ListeEtudiant FileEtudiant;

int file_vide_etudiant(FileEtudiant f);
int emfiler_etudiant(FileEtudiant *f, Etudiant e);
int defiler_etudiant(FileEtudiant *f);
Etudiant consulter_etudiant(FileEtudiant f);

#endif // FILE_ETUDIANT_H_INCLUDED
