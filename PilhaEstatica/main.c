#include <stdio.h>
#include <stdlib.h>
#include "interface.h"

void mostraMenu();
void escolheOpcao(int opcao);

Pilha pilha;

int main(){
    int opcao;
    
    do {
        mostraMenu();
        printf("\n");
        printf("Opção: ");
        scanf("%d", &opcao);
        escolheOpcao(opcao);  
    } while (opcao != 0);
    
    return 0;
}

void mostraMenu(){
    printf("\n=========| MENU |=========\n");
    printf("[0] Sair\n");
    printf("[1] Inicializa a pilha\n");
    printf("[2] Pilha está cheia?\n");
    printf("[3] Pilha está vazia?\n");
    printf("[4] Empilhar\n");
    printf("[5] Desempilhar\n");
    printf("[6] Imprimir pilha\n");
    printf("__________________________\n");
}

void escolheOpcao(int opcao){
    switch(opcao){
        case 0: {
            printf("Saindo...\n");
            break;
        }
        case 1: {
            inicializaPilha(&pilha);
            break;
        }
        case 2: {
            int pilhaEstaCheia = pilhaCheia(&pilha);
            if(pilhaEstaCheia){
                printf("A pilha está cheia.\n");
            } else {
                printf("A pilha não está cheia.\n");
            }
            break;
        }
        case 3: {
            int pilhaEstaVazia = pilhaVazia(&pilha);
            if(pilhaEstaVazia){
                printf("A pilha está vazia.\n");
            } else {
                printf("A pilha não está vazia.\n");
            }
            break;
        }
        case 4: {
            printf("Valor a ser empilhado: ");
            int valor;
            scanf("%d", &valor);
            empilha(&pilha, valor);
            break;
        }
        case 5: {
            int valorDesempilhado = desempilha(&pilha);
            if(valorDesempilhado != -1){
                printf("Valor desempilhado: %d\n", valorDesempilhado);
            }
            break;
        }
        case 6: {
            imprimePilha(&pilha);
            break;
        }
        default: {
            printf("Opção inválida.\n");
            break;
        }
    }
}