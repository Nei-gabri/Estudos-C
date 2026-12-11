
/*
    Name: insertionSort.cpp
    Author: Edinei Gabriel
    Date: 02/12/2026
    Description: Implementação do algoritmo Insertion Sort,
    utilizado para ordenar elementos de um vetor.
*/

#include <stdio.h>

void insertionSort(int *, int);

 main() {
    int vet[] = {98, 3, 7, -1, 50, -34, 7, 28};
    int tam = sizeof(vet) / sizeof(int);

    insertionSort(vet, tam);

    puts("Ordenado pelo insertion sort");
    for (int i = 0; i < tam; i++) {
        printf("%d|", vet[i]);
    }

}

void insertionSort(int *vet, int tam) {
    int i, j, chave;

    for (i = 1; i < tam; i++) {
        chave = vet[i];
        j = i - 1;

        while (j >= 0 && chave > vet[j]) {
            vet[j + 1] = vet[j];
            j--;
        }

        vet[j + 1] = chave;
    }
}
