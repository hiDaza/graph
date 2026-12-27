#ifndef LISTADJACENCYGRAPH_H_INCLUDED
#define LISTADJACENCYGRAPH_H_INCLUDED


#include <stdio.h>
#include <stdlib.h>

typedef struct No{
    int v;
    int weight;
    struct No *prox;
}No;

typedef No *pNo;

typedef struct{
    pNo *adj;
    int n;
}GraphList;

typedef GraphList *pGraphList;






pGraphList createGraphList(int n);

void destructGraphList(pGraphList g, int index);

void auxDestructGraphList(pGraphList g);

pNo inputEdgeList(pNo listNodes, int v);

void inputEdge(pGraphList g, int u, int v);

void removeEdge(pGraphList g, int u, int v);

int haveEdgeList(pGraphList g, int u, int v);

void printEdgeList(pGraphList g);

int *foundComponents(pGraphList g);

void foundComponentsRec(pGraphList g,int *components,int c,int i);

int *foundPaths(pGraphList g, int s);

void depthSearch(pGraphList g, int *father, int p, int v);

void inputListDigraph(pGraphList g, int u, int v);

void topologicalSorting(pGraphList g);

void visitRec(pGraphList g, int *visited, int v);

#endif // LISTADJACENCYGRAPH_H_INCLUDED
