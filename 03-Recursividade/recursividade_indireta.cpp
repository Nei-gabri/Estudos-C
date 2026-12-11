
/*
    Name: recursividade_indireta.cpp
    Author: Edinei Gabriel
    Date: 08/10/26 10:17
    Description: programa para demostra recursividade indireta
    utilizando duas funcoes.
*/

#include <stdio.h>

// Prototipacao
void Par(int);
void Impar(int);

main() {
    int num;

    printf("Digite um numero: ");
    scanf("%d", &num);

    if(num >= 0) {
        Par(num);
    } else {
        printf("Digite um numero positivo!\n");
    }

    return 0;
}

// Funcao para verificar se o numero e par
void Par(int n) {
    if(n == 0) {
        printf("O numero e PAR.\n");
    } else {
        Impar(n - 1);
    }
}

// Funcao para verificar se o numero e impar
void Impar(int n) {
    if(n == 0) {
        printf("O numero e IMPAR.\n");
    } else {
        Par(n - 1);
    }
}

