#include <stdio.h>
#include <stdlib.h>
#include "interface.h"

void mostraMenu();
void escolheOpcao(int opcao);

Pilha *pilha;
int pilhaFoiInicializada = 0;

int main(){
    int opcao;
    
    do {
        mostraMenu();
        printf("\n");
        printf("Opção: ");
        scanf("%d", &opcao);
        
        if(pilhaFoiInicializada == 0 && opcao > 1){
            printf("Pilha não inicializada! Por favor, escolha a opção 1 para inicializar a pilha.\n");
        } else {
            escolheOpcao(opcao);  
        }
    } while (opcao != 0);
    
    return 0;
}

void mostraMenu(){
    printf("\n=========| MENU |=========\n");
    printf("[0] Sair\n");
    printf("[1] Inicializa a pilha\n");
    printf("[2] Pilha está vazia?\n");
    printf("[3] Empilhar\n");
    printf("[4] Desempilhar\n");
    printf("[5] Imprimir pilha\n");
    printf("[6] Liberar pilha\n");
    printf("__________________________\n");
}

void escolheOpcao(int opcao){
    switch(opcao){
        case 0: {
            printf("Saindo...\n");
            break;
        }
        case 1: {
            pilha = inicializaPilha();
            if(pilha != NULL){
                pilhaFoiInicializada = 1;
            }
            break;
        }
        case 2: {
            int pilhaEstaVazia = pilhaVazia(pilha);
            if(pilhaEstaVazia){
                printf("A pilha está vazia.\n");
            } else {
                printf("A pilha não está vazia.\n");
            }
            break;
        }
        case 3: {
            printf("Valor a ser empilhado: ");
            int valor;
            scanf("%d", &valor);
            empilha(pilha, valor);
            break;
        }
        case 4: {
            int valorDesempilhado = desempilha(pilha);
            if(valorDesempilhado != -1){
                printf("Valor desempilhado: %d\n", valorDesempilhado);
            }
            break;
        }
        case 5: {
            imprimePilha(pilha);
            break;
        }
        case 6: {
            pilha = liberaPilha(pilha);
            pilhaFoiInicializada = 0;
            break;
        }
        default: {
            printf("Opção inválida.\n");
            break;
        }
    }
}