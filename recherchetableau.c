#include <stdio.h>

int main() {
    int n, x, pos = -1;

    printf("Entrez la taille du tableau : ");
    scanf("%d", &n);

    int T[n];

    // Lecture des éléments
    printf("Entrez les elements du tableau :\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &T[i]);
    }

    // Lecture de l’élément à rechercher
    printf("Entrez l'element a rechercher : ");
    scanf("%d", &x);

    // Recherche séquentielle
    for (int i = 0; i < n; i++) {
        if (T[i] == x) {
            pos = i;
            break;
        }
    }

    // Résultat
    if (pos == -1) {
        printf("Element %d non trouve dans le tableau.\n", x);
    } else {
        printf("Element %d trouve a la position %d (indice base 0).\n", x, pos);
    }

    return 0;
}