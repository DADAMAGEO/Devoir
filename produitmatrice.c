#include <stdio.h>
#include <stdlib.h>

// Fonction pour multiplier deux matrices
void multiplierMatrices(int **A, int **B, int **C, int lignesA, int colsA, int colsB) {
    for (int i = 0; i < lignesA; i++) {
        for (int j = 0; j < colsB; j++) {
            C[i][j] = 0;
            for (int k = 0; k < colsA; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

// Fonction pour afficher une matrice
void afficherMatrice(int **matrice, int lignes, int colonnes) {
    for (int i = 0; i < lignes; i++) {
        for (int j = 0; j < colonnes; j++) {
            printf("%d ", matrice[i][j]);
        }
        printf("\n");
    }
}

// Fonction pour allouer matrice
int **allouerMatrice(int lignes, int colonnes) {
    int **matrice = (int **)malloc(lignes * sizeof(int *));
    for (int i = 0; i < lignes; i++) {
        matrice[i] = (int *)malloc(colonnes * sizeof(int));
    }
    return matrice;
}

// Fonction pour lire matrice
void lireMatrice(int **matrice, int lignes, int colonnes) {
    printf("Entrez les elements de la matrice (%dx%d):\n", lignes, colonnes);
    for (int i = 0; i < lignes; i++)
        for (int j = 0; j < colonnes; j++)
            scanf("%d", &matrice[i][j]);
}

int main() {
    int lignesA, colsA, lignesB, colsB;
    
    printf("Entrez lignes et colonnes de A: ");
    scanf("%d %d", &lignesA, &colsA);
    printf("Entrez lignes et colonnes de B: ");
    scanf("%d %d", &lignesB, &colsB);
    
    // Vérification compatibilité
    if (colsA != lignesB) {
        printf("Erreur : Nombre de colonnes A != nombre de lignes B\n");
        return 1;
    }
    
    // Allocation matrices
    int **A = allouerMatrice(lignesA, colsA);
    int **B = allouerMatrice(lignesB, colsB);
    int **C = allouerMatrice(lignesA, colsB);
    
    // Lecture matrices A et B
    lireMatrice(A, lignesA, colsA);
    lireMatrice(B, lignesB, colsB);
    
    printf("Matrice A :\n");
    afficherMatrice(A, lignesA, colsA);
    printf("Matrice B :\n");
    afficherMatrice(B, lignesB, colsB);
    
    // Multiplication
    multiplierMatrices(A, B, C, lignesA, colsA, colsB);
    
    printf("Produit A * B :\n");
    afficherMatrice(C, lignesA, colsB);
    
    // Libération mémoire
    for (int i = 0; i < lignesA; i++) { free(A[i]); free(C[i]); }
    for (int i = 0; i < lignesB; i++) { free(B[i]); }
    free(A); free(B); free(C);
    
    return 0;
}