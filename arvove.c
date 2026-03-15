#include<stdio.h>
#include<stdlib.h>
#include "arvore.h"

Arv* arv_criavazia (void){
  return NULL;
}
Arv* arv_cria (char c, Arv* sae, Arv* sad){
  Arv* p=(Arv*)malloc(sizeof(Arv));
  p->info = c;
  p->esq = sae;
  p->dir = sad;
  return p;
}
int Arv_vazia (Arv* a){
  return a==NULL;
}
Arv* arv_libera (Arv* a){
  if (!Arv_vazia(a)){
    arv_libera(a->esq); /* libera sae */
    arv_libera(a->dir); /* libera sad */
    free(a); /*liberar raiz*/
  }
  return NULL;
}
Arv* arv_inserir(Arv* a, int valor) {
    if (a == NULL) {  // Se a árvore está vazia
        return arv_cria(valor, NULL, NULL);
    }
    // Se o valor for menor, coloca na esq
    if (valor < a->info) {
        a->esq = arv_inserir(a->esq, valor);
    }
    // Se o valor for maior, coloca na dir
    else if (valor > a->info) {
        a->dir = arv_inserir(a->dir, valor);
    }
    // Se for igual, não coloca
    return a;
}
// Função de busca 
int arv_busca(Arv* a, int valor) {
    if (a == NULL) {
        return 0;  // não encontrado
    }
    if (a->info == valor) {
        return 1;  // encontrado
    }
    // Se o valor for menor, buscar na subárvore esq
    if (valor < a->info) {
        return arv_busca(a->esq, valor);
    }
    // Se o valor for maior, buscar na subárvore dir
    return arv_busca(a->dir, valor);
}
int arv_pertence (Arv* a, char c){
  if (Arv_vazia(a))
    return 0; /* árvore vazia: não encontrou */
  else
    return a->info==c ||
           arv_pertence(a->esq,c) ||
           arv_pertence(a->dir,c);
}

void arv_imprime (Arv* a){
  if (!Arv_vazia(a)) {
    printf("%c ", a->info); /* mostra raiz */
    arv_imprime(a->esq); /* mostra sae */
    arv_imprime(a->dir); /* mostra sad */
  }
}