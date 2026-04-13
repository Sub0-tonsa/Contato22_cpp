// Nome do programa: MergeStringsPuro.cpp
// Nome: Giovanni Tonsa
// Data: 12/04/2026
// Descrição: Carrega duas strings, remove manualmente as quebras de linha e mescla os caracteres alternadamente usando apenas stdio.h.

#include <stdio.h>

// Prototipação das funções
void removerQuebraLinha(char str[]);
void cargaStringA(char strA[]);
void cargaStringB(char strB[]);
void merge(char strA[], char strB[], char strMerge[]);

int main() {
    char stringA[100];
    char stringB[100];
    char stringMerge[200];

    cargaStringA(stringA);
    cargaStringB(stringB);
    merge(stringA, stringB, stringMerge);

    printf("\nSaida do vetor Merge: %s\n", stringMerge);
}

// Implementação das Funções

// Função auxiliar para substituir o strcspn do string.h
void removerQuebraLinha(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
        i++;
    }
}

void cargaStringA(char strA[]) {
    printf("Entrada 1: ");
    fgets(strA, 100, stdin);
    removerQuebraLinha(strA);
}

void cargaStringB(char strB[]) {
    printf("Entrada 2: ");
    fgets(strB, 100, stdin);
    removerQuebraLinha(strB);
}

void merge(char strA[], char strB[], char strMerge[]) {
    int i = 0, j = 0, k = 0;

    while(strA[i] != '\0' || strB[j] != '\0') {
        if(strA[i] != '\0') {
            strMerge[k] = strA[i];
            k++;
            i++;
        }
        if(strB[j] != '\0') {
            strMerge[k] = strB[j];
            k++;
            j++;
        }
    }
    strMerge[k] = '\0'; 
}