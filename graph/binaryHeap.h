#ifndef BINARYHEAP_H_INCLUDED
#define BINARYHEAP_H_INCLUDED

typedef struct Item{
    int priority;
    int vertex;
}Item;

typedef struct{
    struct Item *v;
    int *index;
    int n;
    int sizeN;
}FP;

typedef FP *pFp;

pFp createFP(int sizeN);

void destructFP(pFp h);

void swapItem(pFp h, int i, int j);

void upHeap(pFp h, int i);

void downHeap(pFp h, int i);

void inputFP(pFp h, int vertex, int priority);

int emptyFP(pFp h);

int extractMin(pFp h);

int getPriority(pFp h, int vertex);

void decreasePriority(pFp h, int vertex, int newPriority);

#endif // BINARYHEAP_H_INCLUDED
