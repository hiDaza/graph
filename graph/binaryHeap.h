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

typedef FP *p_fp;

p_fp createFP(int sizeN);

void destructFP(p_fp h);

void swapItem(p_fp h, int i, int j);

void upHeap(p_fp h, int i);

void downHeap(p_fp h, int i);

void inputFP(p_fp h, int vertex, int priority);

int emptyFP(p_fp h);

int extractMin(p_fp h);

int getPriority(p_fp h, int vertex);

void decreasePriority(p_fp h, int vertex, int newPriority);

#endif // BINARYHEAP_H_INCLUDED
