#ifndef GRAPH_H_INCLUDED
#define GRAPH_H_INCLUDED


#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int **adj;
    int n;
}Graph;


typedef Graph *pGraph;


pGraph createGraph(int n);


void destructGraph(pGraph g);

void inputEdge(pGraph g, int u, int v);

void removeEdge(pGraph g, int u, int v);

int haveEdge(pGraph g, int u, int v);

void printEdges(pGraph g);


pGraph readGraph();

int degreeGraph(pGraph g, int u);

int mostPopular(pGraph g);

void notFriends(pGraph g, int u);

void recomendations(pGraph g, int u);



#endif // GRAPH_H_INCLUDED
