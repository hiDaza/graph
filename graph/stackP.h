#ifndef STACKP_H_INCLUDED
#define STACKP_H_INCLUDED
#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int elem;
    struct node *prox;
}Node;

typedef struct stackP{
    struct node *top;
}StackP;


void initializeStack(StackP *p);

int stackEmpty(StackP *p);

void push(StackP *p, int elem);

int pop(StackP *p);

void printStack(StackP p);

void destructStack(StackP *p);



#endif // STACKP_H_INCLUDED
