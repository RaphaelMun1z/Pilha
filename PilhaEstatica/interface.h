#define TAM_PILHA 3

typedef struct Pilha {
    int dados[TAM_PILHA];
    int topo;
} Pilha;

void inicializaPilha(Pilha *p);
int pilhaCheia(Pilha *p);
int pilhaVazia(Pilha *p);
void empilha(Pilha *p, int valor);
int desempilha(Pilha *p);
void imprimePilha(Pilha *p);