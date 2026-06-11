#include <stdio.h>

typedef struct etudiant{
    char nom[20];
    char prenom[20];
    int id;
    float notes[4];
} E;

E classe[20];

int main(){
    E etud;
    float somme, moy;
    int taille = 5;

    //insertion des etudiants
    for(int i = 0; i < taille ; i++){
        printf("Entrez le nom : ");
        scanf("%s", &etud.nom);
        printf("Entrez le prenom : ");
        scanf("%s", &etud.prenom);
        printf("Entrez l'id : ");
        scanf("%d", &etud.id);
        for(int j = 0 ; j < 4 ; j++){
            printf("Entrez le note %d : ", j+1);
            scanf("%f", &etud.notes[j]);
        }
        classe[i] = etud;
    }

    // calculer le moyenne et le meilleur moyenne
    float maxmoy = 0;
    int bestetud = 0;

    for(int i = 0; i < taille ; i++){
        somme = 0;
        for(int j = 0 ; j < 4 ; j++){
            somme +=classe[i].notes[j];
        }
        moy = somme / 4.0 ;

        printf("Nom : %s %s (ID: %d)\n", classe[i].nom, classe[i].prenom, classe[i].id);
        printf("Moyenne : %.2f\n", moy);

        if(moy > maxmoy ){
            maxmoy = moy;
            bestetud = i;
        }

    }
        printf("\n--- Meilleur Étudiant ---\n");
        printf("L'etudiant %s %s a la meilleure moyenne de %.2f\n", classe[bestetu].nom, classe[bestetu].prenom, maxmoy);


    //recherche etudiant du id = 10
    int idRecherche = 10
    int i = 0;
    int trouve = 0 ;

    do{
       if( classe[i].id == idRecherche ){
        trouve = 1;
       }else{
        i++;
       }
    }while( trouve == 0 && i<taille);

    if (trouve == 1 ){
        printf("etudiant trouvé a l'indice %d : %s %s\n ", i, classe[i].nom, classe[i].prenom);
    }
    else{
        printf("etudiant non trouvé!\n");

    }


    //tri par id etud

    E etud2;
    for(int j = 0; j < taille - 1 ; j++){
        for(int i = 0; i < taille - j - 1; i++){
            if(classe[i].id > classe[i+1].id){
                etud2 = classe[i];
                classe[i] = classe[i+1];
                classe[i+1] = etud2;
            }

        }
    }

    for(int j = 0; j < taille ; j++){
        printf("%d\n", classe[i].id);
    }


    //recherche dichotomique
    int debut = 0;
    int fin =  taille - 1;
    int milieu, trouve = 0;
    while(debut < fin && trouve == 0){
        milieu = (debut + fin ) / 2;
        if(classe[milieu].id == idRecherche ){
            trouve = 1 ;
        }else if(classe[milieu].id < idRecherche){
            debut = milieu + 1;
        }
        else { t
            fin = milieu - 1;
        }
    }

    if (trouve == 1 ){
        printf("[Dichotomie] Trouvé à l'indice %d (après tri) : %s %s\n", milieu, classe[milieu].nom, classe[milieu].prenom);
    }
    else {
        printf("[Dichotomie] Non trouvé.\n");
    }

    return 0;

}
