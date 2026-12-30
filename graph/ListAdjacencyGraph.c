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

void inputEdgeDigraph(pGraphList g, int u, int v){
    g->adj[u] = inputEdgeList(g->adj[u],v);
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



/// A PARTIR DAQUI AS FUNÇÕES FALTANTES ///
//
//pGraphList readGraphList(){
//
//}

int degreeGraphList(pGraphList g, int u){
    pNo aux;
    int degree = 0;
    for(aux = g->adj[u]; aux != NULL; aux = aux->prox){
        degree++;
    }
    return degree;
}

int mostPopularList(pGraphList g, int totalMusics){
    int degree, maxDegree = 0, pos = 0;
    for(int i =0; i < totalMusics; i++){
        degree = degreeGraphList(g,i);
        if(degree > maxDegree){
            maxDegree = degree;
            pos = i;
        }
    }
    return pos;
}

int *notFriendsList(pGraphList g, int u, int *outSize){
    int *noFriends = malloc(g->n * sizeof(int));
    int *friends = malloc(g->n * sizeof(int));
    for(int i = 0; i < g->n; i++){
        friends[i] = 0;
    }
    pNo aux;
    for(aux = g->adj[u]; aux != NULL; aux = aux->prox){
        friends[aux->v] = 1;
    }
    friends[u] = 1; /// nao é amigo dele mesmo
    int size = 0;
    for(int i = 0; i < g->n; i++){
        if(friends[i] == 0){
            noFriends[size] = i;
            size++;
        }
    }
    *outSize = size;
    free(friends);
    return noFriends;
}

int *recomendationsList(pGraphList g, int u, int *outSize){
    int *recomendations = malloc(g->n * sizeof(int));
    int size = 0;

    int *alrealdyAdded = malloc(g->n * sizeof(int));
    for(int i =0; i < g->n; i++){
        alrealdyAdded[i] = 0;
    }

    pNo aux;
    pNo aux2;

    for(aux = g->adj[u]; aux != NULL; aux = aux->prox){
        for(aux2 = g->adj[aux->v]; aux2 != NULL; aux2 = aux2->prox){
            if(u != aux2->v && !alrealdyAdded[aux2->v]){ ///comparação entre u e aux2->v por que aux->v é o genero, nesse grafo a musica aponta para o genero.
                recomendations[size] = aux2->v;
                size++;
                alrealdyAdded[aux2->v] = 1;
            }
        }
    }
    *outSize = size;
    free(alrealdyAdded);
    return recomendations;

}

int *recomendationsListnoBuble(pGraphList g, int u, int *history, int historySize, int totalMusics, int *outSize){
    int *recomendations = malloc(g->n * sizeof(int));
    int size = 0;

    int *alreadyAdded = malloc(g->n * sizeof(int));
    for(int i = 0; i < g->n; i++){
        alreadyAdded[i] = 0;
    }

    for(int i =0; i < historySize; i++){
        if(history[i] >= 0){
            alreadyAdded[history[i]] = 1;
        }
    }

    for(aux = g->adj[u]; aux != NULL; aux = aux->prox){
        for(aux2 = g->adj[aux->v]; aux2 != NULL; aux2 = aux2->prox){
            if(u != aux2->v && !alreadyAdded[aux2->v]){ ///comparação entre u e aux2->v por que aux->v é o genero, nesse grafo a musica aponta para o genero.
                recomendations[size] = aux2->v;
                size++;
                alreadyAdded[aux2->v] = 1;
            }
        }
    }

    ///para fugir da bolha

    if(size == 0){ ///nao tem nenhum valor adicionado no recomendations
        int noFriendsSize = 0;
        int *noFriends = notFriendsList(g, u, &noFriendsSize);
        for(int i = 0; i < noFriendsSize; i++){
            int w = noFriends[i];
            if(!alreadyAdded[w]){
                recomendations[size] = w;
                size++;
                alreadyAdded[w] = 1
            }
        }
        free(noFriends);
    }

    ///fazer verificação depois se mesmo após ir ao noFriends existe um caso
    ///onde o size == 0 também, nesse caso nao teria nenhuma musica para recomendar

    free(alreadyAdded);
    *outSize = size;
    return recomendations;

}


int havePathList(pGraphList g, int s, int t){
    int found;
    int *visited = malloc(g->n * sizeof(int));

    for(int i =0; i < g->n; i++){
        visited[i] = 0;
    }
    found = havePathRecList(g,visited,s,t);
    free(visited);
    return found;
}

int havePathRecList(pGraphList g, int *visited, int v, int t){
    if(v == t ){
        return 1;
    }
    visited[v] = 1;
    pNo aux;
    for(aux = g->adj[v]; aux != NULL; aux = aux->prox){
        if(!visited[aux->v]){
            if(havePathRecList(g,visited,aux->v,t)){
                return 1;
            }
        }
    }
    return 0;
}

int *DepthSearchStackList(pGraphList g, int s){
    int v;
    int *father = malloc(g->n * sizeof(int));
    int *visited = malloc(g->n * sizeof(int));

    for(int i = 0; i < g->n; i++){
        father[i] = -1;
        visited[i] = 0;
    }

    StackP p;
    initializeStack(&p);
    push(&p,s);
    father[s] = s;

    pNo aux;

    while(p.top != NULL){
        v = pop(&p);
        visited[v] = 1;
        for(aux = g->adj[v]; aux != NULL; aux = aux->prox){
            if(!visited[aux->v]){
                father[aux->v] = v;
                push(&p,aux->v);
            }
        }
    }

    destructStack(&p);
    free(visited);
    return father;

}

int *breadthFirstSearchList(pGraphList g, int s){
    int v;
    int *father = malloc(g->n * sizeof(int));
    int *visited = malloc(g->n * sizeof(int));
    for(int i = 0; i < g->n; i++){
        father[i] = -1;
        visited[i] = 0;
    }

    QueuQ q;
    initializeQueu(&q);
    inputQueu(&q,s);
    father[s] = s;
    visited[s] = 1;

    pNo aux;

    while(!emptyQueu(&q)){
        v = removeQueu(&q);
        for(aux = g->adj[v]; aux != NULL; aux = aux->prox){
            if(!visited[aux->v]){
                visited[aux->v] = 1;
                father[aux->v] = v;
                inputQueu(&q,aux->v);
            }
        }
    }
    destructQueu(&q);
    free(visited);
    return father;
}

///FUNÇÕES PARA DIGRAFO COM PESO

//pGraphList createGraphListWeight(int n){
//    pGraphList g = malloc(sizeof(GraphList));
//    g->n = n
//
//}

void inputEdgeListWeight(pGraphList g, int v, int weight){
    pNo newNode = malloc(sizeof(No));
    newNode->v = v;
    newNode->weight = weight;
    newNode->prox = listNodes; ///inserção no inicio
    return newNode;
}

void inputEdgeWeight(pGraphList g, int u, int v, int weight){
    g->adj[u] = inputEdgeList(g->adj[u],v,weight);
}



void printEdgesListWeight(pGraphList g){
    pNo aux;
    for(int i = 0; i < g->n; i++){
        for(aux = g->adj[i]; aux != NULL; aux = aux->prox){
            printf("{pos[%d],value: %d, peso: %d\n",i,aux->v,aux->prox);
        }
    }
}

//pGraphList readGraphListWeight(){
//
//}

int similirityGraphList(pGraphList g, int u){
    pNo aux;
    int similirity = 0;
    int count = 0;
    for(aux = g->adj[u]; aux != NULL; aux = aux->prox){
        similirity += aux->weight;
        count++; ///quantidade de vertices, poderia chamar degree mas é mais facil uma variavel só
    }
    if(count == 0){
        return INT_MAX;
    }
    similirity = similirity / count;
    return similirity;
}


int mostSimiliarMusicWeight(pGraphList g, int totalMusics){
    int similirity, maxSimilirity = INT_MAX; pos = 0;
    for(int i = 0; i < totalMusics; i++){
        similirity = similirityGraphList(g,i);
        if(similirity < maxsimilirity){
            maxSimilirity = similirity;
            pos = i;
        }
    }
    return pos;
}



int *recomendationsListWeight(pGraphList g, int u, int *outSize){

}

int *recomendationsListnoBubleWeight(pGraphList g, int u, int *history, int historySize, int totalMusics, int *outSize){
}


int *foundComponentsListWeight(pGraphList g){
}

void foundComponentsListRecWeight(pGraphList g, int *components, int comp, int v){
}

int *dijkstraList(pGraphList g, int s){
}
