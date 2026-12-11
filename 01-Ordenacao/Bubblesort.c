/*
	Name:Bubblesort.cpp
	Author:Edinei Gabriel 
	Date: 11/12/26 12:54
	Description: Programa para demostrar a implementação do metodo de ordenação Bubblesort.
*/

#include<stdio.h>
void Bubblesort(int *, int);
int trocas = 0; 
int comp = 0;
main(){
	int vet[]={2, -3, 18, 90, 9, 32, -9, 45, -34};
	int tam = sizeof(vet)/sizeof(int);
	
	Bubblesort(vet, tam);//invoke
	puts("Vetor ordenado pelo Bubble sort");
	for(int i = 0; i < tam; i++){
		printf("%d|", vet[i]);
	}
	
	printf("\nTrocas: %d", trocas); //Aqui mostramos a quantidade de trocas
	printf("\nComparacoes: %d", comp);//Aqui mostramos a quantidade de comparções
}

void Bubblesort(int *vet, int tam){
	int fim = tam -1;
	int aux = 0;
	int inc = 0;
	while(inc < fim){
		for(int i = 0; i < fim; i++){
			comp++; // aqui acontece a comparação
			if(vet[i] > vet[i+1]){ //aqui define se é ordem cresente >, ou se é decrescente <.
				aux = vet[i];
				vet[i] = vet[i+1];
				vet[i+1]=aux;
				trocas++; //aqui faz a contagem
			}
		}
		fim--;
	}
}
