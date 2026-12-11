
/*
    Name:HeapSort.cpp
    Author: Edinei gabriel
    Date: 10/11/26 10:51
    Description: Demostração do metodo de ordenação heap sort
*/

#include<stdio.h>

//Prototipação
void heapfy(int*, int, int);
void heapSort(int *, int);
void swap(int *, int *);
void imprimir(int *);
int tam;

main(){

    int vet[] = {23, 12, 17, -2, 20, 24, 157, 50, 81, 53};
    tam = sizeof(vet)/sizeof(int);

    puts("Vetor Original: ");
    imprimir(vet);

    heapSort(vet, tam);

    puts("\nVetor Ordenado pelo HeapSort: ");
    imprimir(vet);

    return 0;
}

//função principal que monta a arvore e submete a função recursiva heapfy para verificar se as regras de MAX heap ou MIN heap estão sendo atendidas
void heapSort(int *v, int n){

    //1. constroi um MAX heap
    for(int i = n/2-1; i >= 0; i--)
        heapfy(v, n, i);

    //2. troca a raiz com o ultimo elemento e reduz a arvore
    for(int i = n-1; i > 0; i--){

        // move o elemento atual (maior) no caso do MAX heap) para o fim do vetor
        swap(&v[0], &v[i]);

        //invoca a função heapfy na raiz para restaurar as propriedades do heap
        heapfy(v, i, 0);
    }

}

void imprimir(int vet[]){

    for(int i = 0; i < tam; i++){
        printf("%d| ", vet[i]);
    }

    printf("\n");
}

//função que realiza o heapfy, ou seja, testa se o pai e maior que o filho (MAX Heap) ou se o pai é menor que o filho (MIN Heap) e faz a troca
void heapfy(int *v, int n, int i){

    int maior = i; //inicializa o maior como a raiz
    int esq = 2 * i + 1; // indice filho da esquerda
    int dir = 2 * i + 2; // indice filho da direita

    // se o filho da esquerda e maior que o pai
    if(esq < n && v[esq] > v[maior])
        maior = esq;

    // se o filho da direita e maior que o pai
    if(dir < n && v[dir] > v[maior])
        maior = dir;

    if(maior != i){

        swap(&v[i], &v[maior]);

        //invoca recursivamente heapfy
        // na sub_arvore
        heapfy(v, n, maior);
    }
}

//função que realiza a troca do ultimo elemento
// com o primeiro elemento
void swap(int *a, int *b){

    int aux = *a;
    *a = *b;
    *b = aux;
}

