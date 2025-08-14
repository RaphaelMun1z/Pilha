#define TAM_PILHA 3

typedef struct No {
    int dado;
    struct No *prox;
} No;

typedef struct Pilha {
    No *topo;
} Pilha;

Pilha* inicializaPilha();
int pilhaVazia(Pilha *p);
void empilha(Pilha *p, int valor);
int desempilha(Pilha *p);
void imprimePilha(Pilha *p);
Pilha* liberaPilha(Pilha *p);