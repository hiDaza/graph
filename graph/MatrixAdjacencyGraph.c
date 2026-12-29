#include "MatrixAdjacencyGraph.h"
#include "stackP.h"
#include "queuQ.h"
/*
typedef struct{
    int **adj;
    int n;
}Graph;

typedef Graph *pGraph;

*/


///FUNÇÕES USADAS PARA RECOMENDAÇÃO DE MÚSICAS -
/// ----- createGraphMatrix
/// ----- inputEdgeMatrix
/// ----- haveEdgeMatrix
/// ----- degreeGraphMatrix
/// ----- mostPopularMatrix
/// ----- destructGraphMatrix
/// ----- recomendationsMatrix --- realizado mudança do código original - retorna vetor int*
/// ----- notFriendsMatrix     --- realizado mudança do código original - retorna vetor int*

/// /////////////////////////////////////////// ///




pGraphMatrix createGraphMatrix(int n){
    //inicializa grafo e armazena o tamanho de n e quantidade de adj
    pGraphMatrix g = malloc(sizeof(GraphMatrix));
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

void destructGraphMatrix(pGraphMatrix g){
    for(int i = 0; i < g->n; i++){
        free(g->adj[i]);
    }
    free(g->adj);
    free(g);
}

void inputEdgeDigraphMatrix(pGraphMatrix g, int u, int v){
    g->adj[u][v] = 1;
}

void removeEdgeDigraphMatrix(pGraphMatrix g, int u, int v){
    g->adj[u][v] = 0;
}

void inputEdgeMatrix(pGraphMatrix g, int u, int v){
    g->adj[u][v] = 1;
    g->adj[v][u] = 1;
}

void removeEdgeMatrix(pGraphMatrix g, int u, int v){
    g->adj[u][v] = 0;
    g->adj[v][u] = 0;
}

int haveEdgeMatrix(pGraphMatrix g, int u, int v){
    return g->adj[u][v];
}

void printEdgesMatrix(pGraphMatrix g){
    for(int i = 0; i < g->n; i++){
        for(int j = 0; j < g->n; j++){
                if(g->adj[i][j]){
                    printf("pos [%d][%d] = %d \n", i,j,g->adj[i][j]);

                }
        }
    }
}

pGraphMatrix readGraphMatrix(){
    int n,m,u,v;
    pGraphMatrix g;
    scanf("%d %d", &n,&m);
    g = createGraphMatrix(n);

    for(int i = 0; i < m; i++){
        scanf("%d %d", &u,&v);
        inputEdgeMatrix(g,u,v);
    }
    return g;
}



int degreeGraphMatrix(pGraphMatrix g, int u){
    int v, degree = 0;

    for(int v = 0; v < g->n; v++){
        if(g->adj[u][v] == 1){
            degree++;
        }
    }
    return degree;
}



int mostPopularMatrix(pGraphMatrix g){
    int degree, maxDegree = 0, pos = 0;
    for(int i = 0; i < g->n; i++){
        degree = degreeGraphMatrix(g,i);
        if(degree > maxDegree){
            maxDegree = degree;
            pos = i;
        }
    }

    return pos;
}


int *notFriendsMatrix(pGraphMatrix g, int u, int *outSize){
    int *noFriends = malloc(g->n * sizeof(int));
    int size=0;

    for(int v = 0; v < g->n; v++){
        if(!g->adj[u][v] && v != u){
            noFriends[size] = v;
            size++;
        }
    }
    *outSize = size;
    return noFriends;

}


int *recomendationsMatrix(pGraphMatrix g, int u, int *outSize){
    int *recomendations = malloc(g->n *  sizeof(int));
    int size = 0;

    int *alreadyAdded = malloc(g->n * sizeof(int));
    for(int i = 0; i < g->n; i++){
        alreadyAdded[i] = 0;
    }

    for(int v = 0; v < g->n; v++){
        if(g->adj[u][v]){
            for(int w = 0; w < g->n; w++){
                if(g->adj[v][w] && u != w && !g->adj[u][w] && !alreadyAdded[w]){
                    recomendations[size] = w;
                    size++;
                    alreadyAdded[w] = 1;
                }
            }
        }
    }


    free(alreadyAdded);
    *outSize = size;

    return recomendations;

}

int *recomendationsMatrixnoBuble(pGraphMatrix g, int u, int *history, int historySize, int totalMusics, int *outSize){
    int *recomendations = malloc(g->n *  sizeof(int));
    int size = 0;

    int *alreadyAdded = malloc(g->n * sizeof(int));
    for(int i = 0; i < g->n; i++){
        alreadyAdded[i] = 0;
    }

    for(int i = 0; i < historySize; i++){
        if(history[i] >= 0){
            alreadyAdded[history[i]] = 1;
        }
    }



    for(int v = 0; v < g->n; v++){
        if(g->adj[u][v]){
            for(int w = 0; w < g->n; w++){
                if(g->adj[v][w] && u != w && !g->adj[u][w] && !alreadyAdded[w]){
                    recomendations[size] = w;
                    size++;
                    alreadyAdded[w] = 1;
                }
            }
        }
    }


    ///ESGOTOU A BOLHA
    if(size == 0){
        int noFriendsSize = 0;
        int *noFriends = notFriendsMatrix(g, u, &noFriendsSize);
        for(int i = 0; i < noFriendsSize; i++){
            int w = noFriends[i];
            if(!alreadyAdded[w]){
                recomendations[size] = w;
                size++;
                alreadyAdded[w] = 1;
            }
        }
        free(noFriends);
    }


    free(alreadyAdded);
    *outSize = size;
    return recomendations;

}


int havePath(pGraphMatrix g, int s, int t){
    int found;
    int *visited = malloc(g->n * sizeof(int));
    for(int i = 0; i < g->n; i++){
        visited[i] = 0;
    }
    found = havePathRec(g,visited,s,t);
    free(visited);
    return found;
}

int havePathRec(pGraphMatrix g, int *visited, int v, int t){
    if(v == t){
        return 1;
    }
    visited[v] = 1;
    for(int w = 0; w < g->n; w++){
        if(g->adj[v][w] && !visited[w]){
            if(havePathRec(g,visited,w,t)){
                return 1;
            }
        }
    }
    return 0;
}

/*
UTILIDADE DA BUSCA EM PROFUNDIDADE
Detecção de ciclos:
Enquanto você mergulha em um caminho, se encontrar um nó que já está no caminho atual, você achou um loop.

Ordenação Topológica:
Muito usada para resolver dependências (ex: qual matéria da faculdade fazer antes de outra, ou ordem de compilação de arquivos).

Encontrar componentes fortemente conexos e pontes/articulações em redes
(descobrir qual cabo ou servidor, se cair, desconecta uma rede inteira).
*/

int *DepthSearchStack(pGraphMatrix g, int s){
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
    father[s] = 0;

    while(p.top != NULL){
        v = pop(&p);
        visited[v] = 1;
        for(int w = 0; w < g->n; w++){
            if(g->adj[v][w] && !visited[w]){
                father[w] = v;
                push(&p,w);
            }
        }
    }
    destructStack(&p);
    free(visited);
    return father;

}


int *breadthFirstSearch(pGraphMatrix g, int s){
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
    while(!emptyQueu(&q)){
        v = removeQueu(&q);
        for(int w = 0; w < g->n; w++){
            if(g->adj[v][w] && !visited[w]){
                visited[w] = 1;
                father[w] = v;
                inputQueu(&q,w);
            }
        }
    }
    destructQueu(&q);
    free(visited);
    return father;
}


