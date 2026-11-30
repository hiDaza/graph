#include "graph.h"

/*
typedef struct{
    int **adj;
    int n;
}Graph;

typedef Graph *pGraph;

*/



pGraph createGraph(int n){
    //inicializa grafo e armazena o tamanho de n e quantidade de adj
    pGraph g = malloc(sizeof(Graph));
    g->n = n;
    g->adj = malloc(n * sizeof(int *));

    //alocação dos ponteiros para os vetores de inteiros
    for(int i = 0; i < n; i++){
        g->adj[i] = malloc(n * sizeof(int));
    }

    //zera todos os vetores de inteiros
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            g->adj[i][j] = 0;
        }
    }
    return g;
}

void destructGraph(pGraph g){
    for(int i = 0; i < g->n; i++){
        free(g->adj[i]);
    }
    free(g->adj);
    free(g);
}

void inputEdge(pGraph g, int u, int v){
    g->adj[u][v] = 1;
    g->adj[v][u] = 1;
}

void removeEdge(pGraph g, int u, int v){
    g->adj[u][v] = 0;
    g->adj[v][u] = 0;
}

int haveEdge(pGraph g, int u, int v){
    return g->adj[u][v];
}

void printEdges(pGraph g){
    for(int i = 0; i < g->n; i++){
        for(int j = 0; j < g->n; j++){
                if(g->adj[i][j]){
                    printf("pos [%d][%d] = %d \n", i,j,g->adj[i][j]);

                }
        }
    }
}

pGraph readGraph(){
    int n,m,u,v;
    pGraph g;
    scanf("%d %d", &n,&m);
    g = createGraph(n);

    for(int i = 0; i < m; i++){
        scanf("%d %d", &u,&v);
        inputEdge(g,u,v);
    }
    return g;
}



int degreeGraph(pGraph g, int u){

}

