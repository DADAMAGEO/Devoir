#include <stdio.h>

int main() {
    int n, m;
    printf("Entrez le nombre de lignes et colonnes : ");
    scanf("%d %d", &n, &m);

    int A[n][m], B[n][m], C[n][m];

    // Lecture matrice A
    printf("Entrez les elements de la matrice A :\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    // Lecture matrice B
    printf("Entrez les elements de la matrice B :\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    // Somme des matrices
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    // Affichage résultat
    printf("Matrice somme C :\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
    