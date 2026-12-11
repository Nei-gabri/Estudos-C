
/*
    Name: vetores.cpp
    Author: Edinei Gabriel
    Date: 18/09/26 10:08
    Description: Programa para demonstrar a implementação de vetores em C, com funções.
*/

#include <stdio.h>

// Prototipacao
void ExibirVetor(int *, int);

int main(void) {
    int vet[5];
    int tam = 5;
    int i;

    // Preenchimento do vetor
    for(i = 0; i < tam; i++) {
        printf("Digite o valor da posicao %d: ", i);
        scanf("%d", &vet[i]);
    }

    // Exibicao do vetor
    puts("\n===== ELEMENTOS DO VETOR =====");
    ExibirVetor(vet, tam);

    return 0;
}

// Funcao para percorrer e exibir o vetor
void ExibirVetor(int *vet, int tam) {
    int i;

    for(i = 0; i < tam; i++) {
        printf("[%d] ", vet[i]);
    }
}
