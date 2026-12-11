
/*
    Name: recursividade_direta.cpp
    Author: Edinei Gabriel
    Date: 08/10/26 11:09
    Description: Programa demostração da recursividade direta
    utilizando o calculo de fatorial.
*/

#include <stdio.h>

// Prototipacao
int Fatorial(int);

main() {
    int num, resultado;

    printf("Digite um numero: ");
    scanf("%d", &num);

    resultado = Fatorial(num);

    printf("Fatorial: %d\n", resultado);

    return 0;
}

// Funcao recursiva direta
int Fatorial(int n) {
    if(n == 0) {
        return 1;
    }

    return n * Fatorial(n - 1);
}
