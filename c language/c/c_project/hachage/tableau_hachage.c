#include <stdio.h>
#include <stdlib.h>

#define TAILLE_TABLE 10
typedef struct Node {
    int valeur;
    struct Node* suivant;
} Node;

Node* tableHachage[TAILLE_TABLE];

int hachage(int cle) {
    return cle % TAILLE_TABLE;
}

void inserer(int val) {
    int index = hachage(val);

    Node* nouveau = (Node*)malloc(sizeof(Node));
    nouveau->valeur = val;
    nouveau->suivant = NULL;

    if (tableHachage[index] == NULL) {
        tableHachage[index] = nouveau;
    } else {
        printf("Collision detectee pour la valeur %d a l'index %d\n", val, index);
        nouveau->suivant = tableHachage[index];
        tableHachage[index] = nouveau;
    }
}

void afficherTable() {
    printf("\n--- Contenu de la Table de Hachage ---\n");
    for (int i = 0; i < TAILLE_TABLE; i++) {
        printf("Index %d : ", i);
        Node* courant = tableHachage[i];
        if (courant == NULL) {
            printf("(vide)");
        }
        while (courant != NULL) {
            printf("[%d] -> ", courant->valeur);
            courant = courant->suivant;
        }
        printf("NULL\n");
    }
}
int main() {
    for (int i = 0; i < TAILLE_TABLE; i++) {
        tableHachage[i] = NULL;
    }
    int L[] = {0, 5, 11, 16, 20, 35, 38, 120, 207, 1018};
    int n = 10;
    for (int i = 0; i < n; i++) {
        inserer(L[i]);
    }
    afficherTable();
    return 0;
}
