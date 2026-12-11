
/*
    Name: matrizes.cpp
    Author: Edinei Gabriel
    Date: 18/09/26 11:16
    Description: Programa para demonstrar a implementação de Matriz em C, com funções.
*/

#include <stdio.h>

// Prototipacao
void ExibirMatriz(int [][3], int, int);

int main(void) {
    int mat[3][3];
    int i, j;

    // Preenchimento da matriz
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("Digite o valor [%d][%d]: ", i, j);
            scanf("%d", &mat[i][j]);
        }
    }

    // Exibicao da matriz
    puts("\n===== ELEMENTOS DA MATRIZ =====");
    ExibirMatriz(mat, 3, 3);

    return 0;
}

// Funcao para percorrer e exibir a matriz
void ExibirMatriz(int mat[][3], int lin, int col) {
    int i, j;

    for(i = 0; i < lin; i++) {
        for(j = 0; j < col; j++) {
            printf("%d\t", mat[i][j]);
        }

        printf("\n");
    }
}
