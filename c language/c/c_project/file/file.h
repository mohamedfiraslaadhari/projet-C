#define FILE_H

#define MAX 4

typedef struct {
    int max_nb;
    int cur_nb;
    int first;
    int *data;
} File;

void initialiser(File *f);
int File_vide(File f);
int File_pleine(File f);
int Ajouter(File *f, int x);
int Retirer(File *f);
int consulter(File f);

