#ifndef FILE_H_INCLUDED
#define FILE_H_INCLUDED

#include "liste.h"

typedef Liste File;

int file_vide(File f);
int enfiler(File *f, int x);
int defiler(File *f);
int consulter(File f);

#endif // FILE_H_INCLUDED
