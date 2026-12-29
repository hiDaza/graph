#ifndef GRAPH_H_INCLUDED
#define GRAPH_H_INCLUDED


#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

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

int mostPopularMatrix(pGraphMatrix g, int totalMusics); ///adicionado totalmusics pois a lógica do grafo usa de 0 até totalMusics como músicas e após isso são gêneros
                                                        ///se eu quero a música que possui um maior nuemro de generos diferentes não posso levar em conta gêneros musicais

int *notFriendsMatrix(pGraphMatrix g, int u, int *outSize); ///FUNÇÃO ALTERADA PARA PLAYER

int *recomendationsMatrix(pGraphMatrix g, int u, int *outSize); /// FUNÇÃO ALTERADA PARA PLAYER

int *recomendationsMatrixnoBuble(pGraphMatrix g, int u, int *history, int historySize, int totalMusics, int *outSize);

int havePath(pGraphMatrix g, int s, int t);

int havePathRec(pGraphMatrix g, int *visited, int v, int t);


int *DepthSearchStack(pGraphMatrix g, int s);

int *breadthFirstSearch(pGraphMatrix g, int s);



///

int *foundComponentsMatrix(pGraphMatrix g);

void foundComponentsMatrixRec(pGraphMatrix g, int *components, int comp, int v);


/// ////////////////////////////FUNÇÕES PARA DIGRAFO COM PESO//////////////////////////////////////

pGraphMatrix createGraphMatrixWeight(int n);

void inputEdgeMatrixWeight(pGraphMatrix g, int u, int v, int weight);

void removeEdgeMatrixWeight(pGraphMatrix g, int u, int v);

int haveEdgeMatrixWeight(pGraphMatrix g, int u, int v);

void printEdgesMatrixWeight(pGraphMatrix g);

pGraphMatrix readGraphMatrixWeight();

int degreeGraphMatrixWeight(pGraphMatrix g, int u);

int mostPopularMatrixWeight(pGraphMatrix g, int totalMusics);

int *notFriendsMatrixWeight(pGraphMatrix g, int u, int *outSize);

int *recomendationsMatrixWeight(pGraphMatrix g, int u, int *outSize);

int *recomendationsMatrixnoBubleWeight(pGraphMatrix g, int u, int *history, int historySize, int totalMusics, int *outSize);

int havePathWeight(pGraphMatrix g, int s, int t);

int havePathRecWeight(pGraphMatrix g, int *visited, int v, int t);

int *DepthSearchStackWeight(pGraphMatrix g, int s);

int *breadthFirstSearchWeight(pGraphMatrix g, int s);

int *foundComponentsMatrixWeight(pGraphMatrix g);

void foundComponentsMatrixRecWeight(pGraphMatrix g, int *components, int comp, int v);

#endif // GRAPH_H_INCLUDED
