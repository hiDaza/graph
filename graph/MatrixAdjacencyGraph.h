#ifndef GRAPH_H_INCLUDED
#define GRAPH_H_INCLUDED


#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int **adj;
    int n;
}GraphMatrix;


typedef GraphMatrix *pGraphMatrix;


pGraphMatrix createGraphMatrix(int n);


void destructGraphMatrix(pGraphMatrix g);

void inputEdgeMatrix(pGraphMatrix g, int u, int v);

void removeEdgeMatrix(pGraphMatrix g, int u, int v);

void inputEdgeDigraphMatrix(pGraphMatrix g, int u, int v);

void removeEdgeDigraphMatrix(pGraphMatrix g, int u, int v);

int haveEdgeMatrix(pGraphMatrix g, int u, int v);

void printEdgesMatrix(pGraphMatrix g);


pGraphMatrix readGraphMatrix();

int degreeGraphMatrix(pGraphMatrix g, int u);

int mostPopularMatrix(pGraphMatrix g);

int *notFriendsMatrix(pGraphMatrix g, int u, int *outSize); ///FUNÇÃO ALTERADA PARA PLAYER

int *recomendationsMatrix(pGraphMatrix g, int u, int *outSize); /// FUNÇÃO ALTERADA PARA PLAYER

int *recomendationsMatrixnoBuble(pGraphMatrix g, int u, int *history, int historySize, int totalMusics, int *outSize);

int havePath(pGraphMatrix g, int s, int t);

int havePathRec(pGraphMatrix g, int *visited, int v, int t);


int *DepthSearchStack(pGraphMatrix g, int s);

int *breadthFirstSearch(pGraphMatrix g, int s);

#endif // GRAPH_H_INCLUDED
