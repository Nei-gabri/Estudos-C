/*
	Name:BuscaLinear.cpp
	Author:edinei gabriel 
	Date: 24/11/26 10:45
	Description: Progrma para implementar a busca Linear ou sequencial
*/

#include<stdio.h>
int BuscaLinear(int *, int, int, int);
int comp = 0;
main()
{
	int vet[] = {23, 12, 17, -2, 20, 24, 157, 50, 81, 53};
	int i , seek;
	i = seek = 0;
	int achou = -1;
	int tam = sizeof(vet)/sizeof(int);
	
	puts("Conteudo do vetor");
	
	for(i =0; i < tam; i++){
		printf("%d|", vet[i]);
	}
	
	printf("\n\nQual elemento deseja busca: ");
	scanf("%d", &seek);
	
	achou =  BuscaLinear(vet, 0, tam-1, seek);
	
	if(achou >= 0){
		printf("\n O elemento se encontra no Indice: %d", achou);
	}else{
		printf("\nElemento não encontrado");
	}
	    printf("\nForam feitas %d comparacoes", comp);
}

int BuscaLinear(int *vet, int inicio, int fim, int seek){
	while(inicio <= fim){
			comp++;
		if(vet[inicio] == seek)
		  return inicio;
		else{
			inicio++;
		}
		
	}
}
