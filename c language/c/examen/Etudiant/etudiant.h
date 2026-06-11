#ifndef ETUDIANT_H_INCLUDED
#define ETUDIANT_H_INCLUDED

typedef struct etudiant{
    int num_dossier;
    char nom[20];
    int age;
} Etudiant;

typedef struct elem_etudiant{
    Etudiant info;
    struct elem_etudiant *suivant;
} ElementEtudiant;

typedef ElementEtudiant *ListeEtudiant;

void ajoutDebut_etudiant(ListeEtudiant *l, Etudiant e);
void ajoutFin_etudiant(ListeEtudiant *l, Etudiant e);
void afficher_etudiant(ListeEtudiant l);
void supprimerDebut_etudiant(ListeEtudiant *l);



#endif // ETUDIANT_H_INCLUDED
