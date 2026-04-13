// Nome do programa: MatrizVetorEstatico.cpp
// Nome: Giovanni Tonsa
// Data: 12/04/2026
// Descrição: O programa cria uma matriz (com limite de 50x50), transfere seus elementos para um vetor unidimensional e imprime ambas as estruturas, usando apenas stdio.h.

#include <stdio.h>

// Prototipação das funções
void carregarMatriz(int matriz[][50], int linhas, int colunas);
void transferirParaVetor(int matriz[][50], int vetor[], int linhas, int colunas);
void imprimirMatriz(int matriz[][50], int linhas, int colunas);
void imprimirVetor(int vetor[], int tamanho);

int main() {
    int linhas, colunas;
    int matriz[50][50];
    int vetor[2500]; // 50 * 50 = 2500

    printf("Digite a quantidade de linhas da matriz (max 50): ");
    scanf("%d", &linhas);
    printf("Digite a quantidade de colunas da matriz (max 50): ");
    scanf("%d", &colunas);
    
    carregarMatriz(matriz, linhas, colunas);
    transferirParaVetor(matriz, vetor, linhas, colunas);
    
    printf("\n--- Resultados ---\n");
    imprimirMatriz(matriz, linhas, colunas);
    imprimirVetor(vetor, linhas * colunas);
}

// Implementação das Funções
void carregarMatriz(int matriz[50][50], int linhas, int colunas) {
    printf("\nCarga da Matriz:\n");
    for(int i = 0; i < linhas; i++) {
        for(int j = 0; j < colunas; j++) {
            printf("Digite o valor para matriz[%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

void transferirParaVetor(int matriz[50][50], int vetor[], int linhas, int colunas) {
    int indice = 0;
    for(int i = 0; i < linhas; i++) {
        for(int j = 0; j < colunas; j++) {
            vetor[indice] = matriz[i][j];
            indice++;
        }
    }
}

void imprimirMatriz(int matriz[50][50], int linhas, int colunas) {
    printf("\nMatriz %dx%d:\n", linhas, colunas);
    for(int i = 0; i < linhas; i++) {
        for(int j = 0; j < colunas; j++) {
            printf("%d\t", matriz[i][j]);
        }
        printf("\n");
    }
}

void imprimirVetor(int vetor[], int tamanho) {
    printf("\nVetor resultante:\n[ ");
    for(int i = 0; i < tamanho; i++) {
        printf("%d ", vetor[i]);
    }
    printf("]\n");
}