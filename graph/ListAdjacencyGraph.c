#include "ListAdjacencyGraph.h"

/*
typedef struct No{
    int v;
    struct No *prox;
}No;

typedef No *pNo;

typedef struct{
    pNo *adj;
    int n;
}GraphList;
*/



pGraphList createGraphList(int n){

    pGraphList g = malloc(sizeof(GraphList));
    g->n = n;
    g->adj = malloc(n * sizeof(pNo));
    for(int i = 0; i < g->n; i++){
        g->adj[i] = NULL;
    }
    return g;
}


void destructGraphList(pGraphList g, int index){
    pNo aux;

    if(index >= g->n){
        free(g->adj);
        free(g);
        return;
    }

    if(g->adj[index] != NULL){
        aux = g->adj[index];
        g->adj[index] = g->adj[index]->prox;
        free(aux);
        destructGraphList(g,index);
    }else{
        destructGraphList(g,index+1);
    }
}

void auxDestructGraphList(pGraphList g){
    destructGraphList(g,0);
}

pNo inputEdgeList(pNo listNodes, int v){
    pNo newNode = malloc(sizeof(No));
    newNode->v = v;
    newNode->prox = listNodes;
    return newNode;
}

void inputEdge(pGraphList g, int u, int v){
    g->adj[u] = inputEdgeList(g->adj[u],v);
    g->adj[v] = inputEdgeList(g->adj[v],u);
}

void removeEdge(pGraphList g, int u, int v){
    pNo aux = g->adj[u];
    pNo ant = NULL;

    while(aux != NULL && aux->v != v){
        ant = aux;
        aux = aux->prox;
    }

    if(aux == NULL){
        return;
    }

    if(ant == NULL){
        g->adj[u] = aux->prox;
    }else{
        ant->prox = aux->prox;
    }
    free(aux);
}

void removeEdgeList(pGraphList g, int u ,int v){
    removeEdge(g,u,v);
    removeEdge(g,v,u);
}


int haveEdgeList(pGraphList g, int u, int v){
    pNo aux = g->adj[u];

    while(aux != NULL && aux->v != v){
        aux = aux->prox;
    }
    if(aux != NULL){
        return 1;
    }else{
        return 0;
    }
}



void printEdgeList(pGraphList g){
    pNo aux;
    for(int i = 0; i < g->n; i++){
        for(aux = g->adj[i]; aux != NULL; aux = aux->prox){
            printf("{%d,%d\n",i,aux->v);
        }
    }
}


int *foundComponents(pGraphList g){
    int c = 0;
    int *components = malloc(g->n * sizeof(int));
    for(int i = 0; i < g->n; i++){
        components[i] = -1;
    }
    for(int i = 0; i < g->n; i++){
        if(components[i] == -1){
            foundComponentsRec(g,components,c,i);
            c++;
        }
    }
    return components;
}


void foundComponentsRec(pGraphList g, int *components, int comp, int v){
    pNo aux;
    components[v] = comp;
    for(aux = g->adj[v]; aux != NULL; aux = aux->prox){
        if(components[aux->v] == -1){
            foundComponentsRec(g,components,comp,aux->v);
        }
    }
}


int *foundPaths(pGraphList g, int s){
    int *father = malloc(g->n * sizeof(int));
    for(int i = 0; i < g->n; i++){
        father[i] = -1;
    }
        depthSearch(g,father,s,s);
        return father;

}

void depthSearch(pGraphList g, int *father, int p, int v){
    pNo aux;
    father[v] = p;
    for(aux = g->adj[v]; aux != NULL; aux = aux->prox){
        if(father[aux->v] == -1){
            depthSearch(g,father,v,aux->v);
        }
    }
}

void printPathReverse(int v, int *father){
    printf("%d",v);
    if(father[v] != v){
        printPathReverse(father[v],father);
    }
}


void printPath(int v, int *father){
    if(father[v] != v){
        printPath(father[v], father);
    }
    printf("%d",v);
}




void inputListDigraph(pGraphList g, int u, int v){
    g->adj[u] = inputEdgeList(g->adj[u],v);
    ///quando for remover do digrafo usar removeEdge e nao removeEdgeLIist///
}


void topologicalSorting(pGraphList g){
    int *visited = malloc(g->n * sizeof(int));
    for(int s = 0; s < g->n; s++){
        visited[s] = 0;
    }
    for(int s = 0; s < g->n; s++){
        if(!visited[s]){
            visitRec(g, visited, s);
        }
    }
    free(visited);
    printf("\n");
}


void visitRec(pGraphList g, int *visited, int v){
    pNo t;
    visited[v] = 1;
    for(t = g->adj[v]; t != NULL; t = t->prox){
        if(!visited[t->v]){
            visitRec(g,visited,t->v);
        }
    }
    printf("%d ",v);
}

