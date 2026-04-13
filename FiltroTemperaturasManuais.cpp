// Nome do programa: FiltroTemperaturasManuais.cpp
// Nome: Giovanni Tonsa
// Data: 12/04/2026
// Descrição: O programa recebe a digitação de 20 temperaturas e, através de uma função de filtro, exibe apenas aquelas que estão no intervalo entre -5 e 22 graus.

#include <stdio.h>

//Prototipação das funções
void carregarTemperaturas(int vetor[], int tamanho);
void imprimirFiltro(int vetor[], int tamanho);

int main() {
    int temperaturas[20];

    carregarTemperaturas(temperaturas, 20);
    imprimirFiltro(temperaturas, 20);
}

// Implementação das Funções

// Função para carregar o vetor via teclado 
void carregarTemperaturas(int vetor[], int tamanho) {
    printf("Digite as 20 temperaturas (podem ser positivas ou negativas):\n");
    for(int i = 0; i < tamanho; i++) {
        printf("Temperatura %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }
}

// Função que filtra e imprime apenas o intervalo solicitado 
void imprimirFiltro(int vetor[], int tamanho) {
    printf("\n--- Temperaturas no intervalo [-5, 22] ---\n");
    int encontrou = 0;

    for(int i = 0; i < tamanho; i++) {
        // Verifica se a temperatura está dentro do range inclusive 
        if(vetor[i] >= -5 && vetor[i] <= 22) {
            printf("Valor em graus(°C): %d°C\n", vetor[i]);
            encontrou = 1;
        }
    }

    if(!encontrou) {
        printf("Nenhuma temperatura digitada esta no intervalo de -5 a 22 graus.\n");
    }
}