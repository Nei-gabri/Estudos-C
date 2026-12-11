
/*
    Name: manipulacao_arquivos.cpp
    Author: Edinei Gabriel
    Date: 11/12/2026
    Description: Programa para demonstrar a manipulacao
    de arquivos TXT utilizando a linguagem C.
*/
//OBS: para o programa funcionar deve-se criar um arquivo to tipo(TXT)no caso(dados.txt).

#include <stdio.h>
#include <stdlib.h>

// Prototipacao
void EscreverArquivo();
void LerArquivo();
void AdicionarArquivo();

int main(void) {
    int op;

    do {
        printf("\n===== MANIPULACAO DE ARQUIVOS =====\n");
        printf("1 - Escrever no arquivo\n");
        printf("2 - Ler o arquivo\n");
        printf("3 - Adicionar informacoes\n");
        printf("4 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &op);

        // Limpa o ENTER deixado pelo scanf
        while (getchar() != '\n');

        switch(op) {
            case 1:
                EscreverArquivo();
                break;

            case 2:
                LerArquivo();
                break;

            case 3:
                AdicionarArquivo();
                break;

            case 4:
                printf("\nEncerrando programa...\n");
                break;

            default:
                printf("\nOpcao invalida!\n");
        }

    } while(op != 4);

    return 0;
}

// Funcao para escrever no arquivo
void EscreverArquivo() {
    FILE *arquivo;
    char texto[200];

    arquivo = fopen("dados.txt", "w");

    if(arquivo == NULL) {
        printf("Erro ao abrir arquivo!\n");
        return;
    }

    printf("Digite o texto que deseja gravar: ");
    fgets(texto, sizeof(texto), stdin);

    fprintf(arquivo, "%s", texto);

    fclose(arquivo);

    printf("Informacao gravada com sucesso!\n");
}

// Funcao para ler o arquivo
void LerArquivo() {
    FILE *arquivo;
    char texto[200];

    arquivo = fopen("dados.txt", "r");

    if(arquivo == NULL) {
        printf("Erro ao abrir arquivo!\n");
        return;
    }

    printf("\n===== CONTEUDO DO ARQUIVO =====\n");

    while(fgets(texto, sizeof(texto), arquivo) != NULL) {
        printf("%s", texto);
    }

    fclose(arquivo);
}

// Funcao para adicionar informacoes sem apagar as anteriores
void AdicionarArquivo() {
    FILE *arquivo;
    char texto[200];

    arquivo = fopen("dados.txt", "a");

    if(arquivo == NULL) {
        printf("Erro ao abrir arquivo!\n");
        return;
    }

    printf("Digite a nova informacao: ");
    fgets(texto, sizeof(texto), stdin);

    fprintf(arquivo, "%s", texto);

    fclose(arquivo);

    printf("Informacao adicionada com sucesso!\n");
}
