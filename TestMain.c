#include<stdio.h>
#include<stdlib.h>
#include "arvore.h"

int main() {
    Arv* arvA = arv_criavazia();  // Cria a árvore vazia
    int N, X, valor;

    printf("Digite o número de elementos a serem inseridos: ");
    scanf("%d", &N);

    // Inserir elementos
    for (int i = 0; i < N; i++) {
        printf("Digite o %dº número para inserir na árvore: ", i + 1);
        scanf("%d", &valor);
        arvA = arv_inserir(arvA, valor);  // Insere o valor na árvore
    }

    //busca
    printf("Digite o valor a ser buscado: ");
    scanf("%d", &X);

    if (arv_busca(arvA, X)) {
        printf("O valor %d foi encontrado na árvore.\n", X);
    } else {
        printf("O valor %d não foi encontrado na árvore.\n", X);
    }
    arv_libera(arvA);

    return 0;
}