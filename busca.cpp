#include "busca.h"


// Busca Sequencial
int buscaSequencial(int vetor[], int tamanho, int valor) {
    for (int i = 0; i < tamanho; i++) { // pecorre todos os elementos do vetor
        if (vetor[i] == valor) {
            return i; // se o valor do vetor for igual ao valor que queremos, irá retornar esse valor
        }
    }
    return -1; //após pecorrer todo vetor, e o valor não for encontrado, irá retornar -1
}


// Busca Binária
int buscaBinaria(int vetor[], int tamanho, int valor) {
    int inicio = 0, fim = tamanho - 1;

    while (inicio <= fim) {
        int meio = inicio + (fim - inicio) / 2; // calculo do meio

        if (vetor[meio] == valor) return meio; // se os valores se coincidirem, entao irá retornar  
        else if (valor < vetor[meio]) fim = meio - 1; //se o valor for menor, irá buscar na metade esquerda 
        else inicio = meio + 1; // se for maior, na metade direita
    }
    return -1; //caso não encontre irá retornsr -1
}