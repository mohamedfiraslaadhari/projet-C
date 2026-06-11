#include <stdio.h>
#include "file.c"

int main() {
    File f;
    initialiser(&f);

    Ajouter(&f, 5);
    Ajouter(&f, 42);
    Ajouter(&f, 56);

    printf("consulter = %d\n", consulter(f));
    printf("retirer = %d\n", Retirer(&f));
    printf("retirer = %d\n", Retirer(&f));

    return 0;
}
