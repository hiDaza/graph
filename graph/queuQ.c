#include "queuQ.h"



/*
typedef struct NodeQ{
    int elem;
    struct NodeQ *prox;
}NodeQ;


typedef struct QueuQ{
    struct NodeQ *startq;
    struct NodeQ *endq;
}QueuQ;
*/



void initializeQueu(QueuQ *q){
    q->startq = NULL;
    q->endq = NULL;
}

int emptyQueu(QueuQ *q){
    if(q->startq == NULL){
        return 1;
    }else{
        return 0;
    }
}

void inputQueu(QueuQ *q, int elem){
    NodeQ *newNode = (NodeQ*)malloc(sizeof(NodeQ));
    newNode->elem = elem;
    newNode->prox = NULL;
    if(q->startq == NULL){
        q->startq = newNode;
        q->endq = newNode;
    }else{
        q->endq->prox = newNode;
        q->endq = newNode;
    }
}

int removeQueu(QueuQ *q){
    if(q->startq == NULL){
        return 0;
    }
    NodeQ *aux;
    aux = q->startq;
    int value = aux->elem;
    q->startq = q->startq->prox;
    free(aux);
    return value;
}

void destructQueu(QueuQ *q){
    if(q->startq == NULL){
        return;
    }
    while(q->startq != NULL){
        NodeQ *aux = q->startq;
        q->startq = q->startq->prox;
        free(aux);
    }
    q->endq = NULL;
}

void printQueu(QueuQ q){
    if(q.startq == NULL){
        return;
    }
    while(q.startq != NULL){
        NodeQ *aux = q.startq;
        q.startq = q.startq->prox;
        printf("value: %d\n",aux->elem);
    }
}


