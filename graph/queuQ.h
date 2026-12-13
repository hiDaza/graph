#ifndef QUEUQ_H_INCLUDED
#define QUEUQ_H_INCLUDED
#include <stdio.h>
#include <stdlib.h>


typedef struct NodeQ{
    int elem;
    struct NodeQ *prox;
}NodeQ;


typedef struct QueuQ{
    struct NodeQ *startq;
    struct NodeQ *endq;
}QueuQ;

void initializeQueu(QueuQ *q);

int emptyQueu(QueuQ *q);

void inputQueu(QueuQ *q, int elem);

int removeQueu(QueuQ *q);

void destructQueu(QueuQ *q);

void printQueu(QueuQ q);

#endif // QUEUQ_H_INCLUDED
