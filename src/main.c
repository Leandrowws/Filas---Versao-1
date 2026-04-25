#include <stdio.h>
#include <stdlib.h>

typedef struct no{
    int valor;
    struct no *prox;
} No;

void Push(No **fila, int num) {
    No *aux, *novo = (No*)malloc(sizeof(No));
    if(novo) {
        novo->valor = num;
        novo->prox = NULL;
        if(*fila == NULL) {
            *fila = novo;
        } else {
            aux = *fila;
            while(aux->prox != NULL)
                aux = aux->prox;
            aux->prox = novo;
        }
    } else 
        printf("\nErro ao alocar memoria!\n");
}

No* Pop(No **fila) {
    No *remover = NULL;

    if(*fila) {
        remover = *fila;
        *fila = remover->prox;
    } else 
        printf("\nFila vazia!\n");
    return remover;
}

void Imprimir(No *fila) {

    printf("\n----------- FILA -----------\n");
    while(fila) {
        printf(" %d", fila->valor);
        fila = fila->prox;
    }
    printf("\n----------- FIM DA FILA -----------\n");
}


int main(int argc, char const *argv[]) {
    No *remover, *fila = NULL;
    int opcao = -1, valor;

    do {
        printf("\t\n0 - Sair\t\n1 - Inserir\t\n2 - Remover\t\n3 - Imprimir\n");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                printf("Digite um valor: ");
                scanf("%d", &valor);
                Push(&fila, valor);
                break;
            case 2:
                remover = Pop(&fila);
                if(remover!=NULL) {
                    printf("\nRemovido: %d\n", remover->valor);
                    free(remover);
                }
                break;
            case 3:
                Imprimir(fila);
                break;
            default:
                if(opcao!=0)
                    printf("Opcao invalida!");
        }
    }   while(opcao!=0);

    return 0;
}
