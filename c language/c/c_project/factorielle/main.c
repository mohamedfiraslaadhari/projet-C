#include <stdio.h>
#include <stdlib.h>

int main (){
    int x;
    printf("Entrer un entier : ");
    scanf("%d", &x);

    // 1 : valeur absolue
    int v = abs(x);

    // verification
    if ( v == 0 || v == 1 ) {
        printf("Erreur : impossible de determiner factorielle inverse de %d ", x);
        return 1 ;
    }

    // factorielle inverse
    int fact = 1 ;
    int y = 1 ;
    while (v > fact){
        y++;
        fact*=y;
    }

    if ( v == fact){
        printf("la factorielle inverse du |%d| est : %d ", x, y);
    }
    else {
        printf("Impossible de determiner factorielle inverse de %d ", x);

    }
}
