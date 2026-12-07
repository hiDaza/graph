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
    int v, degree = 0;

    for(int v = 0; v < g->n; v++){
        if(g->adj[u][v] == 1){
            degree++;
        }
    }
    return degree;
}



int mostPopular(pGraph g){
    int degree, maxDegree = 0, pos = 0;
    for(int i = 0; i < g->n; i++){
        degree = degreeGraph(g,i);
        if(degree > maxDegree){
            maxDegree = degree;
            pos = i;
        }
    }

    return pos;
}


void notFriends(pGraph g, int u){
    int noFriends[g->n], size=0;
    for(int v = 0; v < g->n; v++){
        if(!g->adj[u][v] && v != u){
            noFriends[size] = v;
            size++;
        }
    }

    for(int i =0; i < size; i++){
        printf("Is not your friends: %d \n\n", noFriends[i]);
    }
}


void recomendations(pGraph g, int u){
    int recomendations[g->n], size=0;
    for(int v = 0; v < g->n; v++){
        if(g->adj[u][v]){
            for(int w = 0; w < g->n; w++){
                if(g->adj[v][w] && u != w && !g->adj[u][w]){
                    recomendations[size] = w;
                    size++;
                }
            }
        }
    }

    for(int i = 0; i < size; i++){
        printf("Have a possible friend from you in position: %d \n\n", recomendations[i]);
    }

}
