/*
	Name:SelectionSort.cpp 
	Author: Edinei Gabriel
	Date: 22/09/26 10:39
	Description: Programa para demostra a implementação do selection sort.
*/
#include<stdio.h>
// prototipação 
void selectionSort(int *, int);
//variaveis Globais
int trocas = 0;
int comp = 0;
main(){
	int vet[]={23, 12, 17, -2, 20, 24, 157, 50, 81,53};
	int tam = sizeof(vet)/sizeof(int);
	int i = 0;

	
    puts("Vetor Original");
    for(int i = 0; i < tam; i++){
    	printf("%i|", vet[i]);
	}
	selectionSort(vet, tam);
    puts("\nVetor ordenado pelo Selection Sort");
    for(int i = 0; i < tam; i++){
    	printf("%i|", vet[i]);
	}
	printf("\nQuantidade de Trocas: %d", trocas);
	printf("\nQuantidade de Comparacoes: %d", comp);
}
 
//função para ordenação com o metodo selection sort
void selectionSort(int *v, int tam){
	int i, j; //indice para controlar os laços
	int menor; //Guarda o indice do menor valor so Subconjunto
    int aux = 0;
    int chave = 0; // guarda o elemento que foi selecionado
    //Laço externo que itera do inicio ao fim do vetor
    for(int i = 0; i < tam-1; i++){
    	//Assume que o Menor elemento esta na  primeira posição
    	chave = i;
    	menor = i+1;
    	//Laço interno para Buscar o menor elemento dentro de um Subconjunto
    	for( j = i+1; j < tam; j++){
    		comp++;
    		if(v[j] < v[menor] ){
    			menor = j; //Guarda o indice do Manor elemento do Subconjunto
			}
			//troca o menor elemento do subconjunto
			//pelo elemento destacado na chave
			comp++;
			if(v[menor] < v[chave]){
				aux = v[chave];
				v[chave]= v[menor];
				v[menor]=aux;
				trocas++;
			}
		} 
	}
}
