#include <stdio.h>
#include "liste.c"
#include "pile.c"
#include "file.c"

int main()
{
    // ====== TEST LISTE ======
    printf("=== TEST LISTE ===\n");
    Liste l = NULL;

    ajoutdebut(10, &l);
    ajoutdebut(5, &l);
    ajoutdebut(1, &l);
    afficher(l);

    ajoutfin(20, &l);
    ajoutfin(30, &l);
    afficher(l);

    ajoutmilieu(15, 10, &l);
    afficher(l);

    supprimedebut(&l);
    afficher(l);

    supprimemilieu(15, &l);
    afficher(l);

    supprimefin(&l);
    afficher(l);

    // ====== TEST PILE ======
    printf("\n=== TEST PILE ===\n");
    Pile p = NULL;

    printf("Pile vide ? %s\n", pile_vide(p) ? "Oui" : "Non");

    empiler(&p, 10);
    empiler(&p, 20);
    empiler(&p, 30);

    afficher(p);

    printf("Sommet = %d\n", sommet(p));

    printf("Depile = %d\n", depiler(&p));
    afficher(p);

    printf("Depile = %d\n", depiler(&p));
    afficher(p);

    printf("Depile = %d\n", depiler(&p));
    afficher(p);

    printf("Pile vide ? %s\n", pile_vide(p) ? "Oui" : "Non");

    // ====== TEST FILE (FIFO) ======
    printf("\n=== TEST FILE (FIFO) ===\n");
    File f = NULL;

    printf("File vide ? %s\n", file_vide(f) ? "Oui" : "Non");

    enfiler(&f, 10);
    enfiler(&f, 20);
    enfiler(&f, 30);

    afficher(f);

    printf("Tete file = %d\n", consulter(f));

    printf("Defile = %d\n", defiler(&f));
    afficher(f);

    printf("Defile = %d\n", defiler(&f));
    afficher(f);

    printf("Defile = %d\n", defiler(&f));
    afficher(f);

    printf("File vide ? %s\n", file_vide(f) ? "Oui" : "Non");

    return 0;
}
