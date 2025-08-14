#include <stdio.h>
#include <stdlib.h>
#include "interface.h"

Pilha* inicializaPilha(){
    Pilha *p = (Pilha *) malloc(sizeof(Pilha));
    if(p == NULL){
        printf("Erro ao alocar memória para a pilha.\n");
        return NULL;
    }

    p->topo = NULL;
    return p;
}

int pilhaVazia(Pilha *p){
    if(p->topo == NULL){
        return 1;
    }
    return 0;
}

void empilha(Pilha *p, int valor){
    No *novoNo = (No *) malloc(sizeof(No));
    if(novoNo == NULL){
        printf("Erro ao alocar memória para o novo nó.\n");
        return;
    }
    novoNo->dado = valor;
    novoNo->prox = p->topo;
    
    p->topo = novoNo;
    printf("Empilhado com sucesso.\n");
}

int desempilha(Pilha *p){
    if(pilhaVazia(p) == 1){
        printf("Pilha vazia! Não é possível desempilhar.\n");
        return -1;
    }
    
    No *noDeletado = p->topo;
    
    p->topo = noDeletado->prox;
    noDeletado->prox = NULL;
    int dado = noDeletado->dado;
    
    free(noDeletado);
    printf("Desempilhado com sucesso.\n");
    return dado;
}

void imprimePilha(Pilha *p){
    if(pilhaVazia(p) == 1){
        printf("Pilha vazia! Não há elementos para imprimir.\n");
        return;
    }
    
    printf("Elementos da pilha:\n");
    No *atual = p->topo;
    while (atual != NULL) {
        printf("| %d |\n", atual->dado);
        atual = atual->prox;
    }
}

Pilha* liberaPilha(Pilha *p){
    if(p == NULL){
        printf("Pilha ainda não foi inicializada.\n");
        return p;
    }

    No *noDeletar;
    while (p->topo != NULL) {
        noDeletar = p->topo;
        p->topo = noDeletar->prox;
        free(noDeletar);
    }

    free(p);

    printf("Pilha liberada com sucesso.\n");
    return NULL;
}