#include "stackP.h"

/*
typedef struct node{
    int elem;
    struct node *prox;
}Node;

struct stackP{
    struct node *top;
}StackP;
*/


void initializeStack(StackP *p){
    p->top = NULL;
}

int stackEmpty(StackP *p){
    if(p->top == NULL){
        return 1;
    }else{
        return 0;
    }
}

void push(StackP *p, int elem){
    Node *newNode = (Node*) malloc(sizeof(Node));
    newNode->elem = elem;
    newNode->prox = p->top;
    p->top=  newNode;
}

int pop(StackP *p){
    if(p->top == NULL){
        return 0;
    }
    Node *aux;
    aux = p->top;
    int value = aux->elem;
    p->top = aux->prox;
    free(aux);
    return value;
}

void printStack(StackP p){
    if(p.top == NULL){
        return;
    }
    Node *aux;
    aux = p.top;
    while(aux != NULL){
        printf("%d\n",aux->elem);
        aux = aux->prox;
    }
}

void destructStack(StackP *p){
    if(p == NULL){
        return;
    }
    Node *aux;
    aux = p->top;
    while(aux != NULL){
        p->top = aux->prox;
        free(aux);
        aux = p->top;
    }
}
