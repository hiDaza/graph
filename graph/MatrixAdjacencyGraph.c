#include "MatrixAdjacencyGraph.h"
#include "stackP.h"
#include "queuQ.h"
#include "limits.h"
#include "binaryHeap.h"
/*
typedef struct{
    int **adj;
    int n;
}Graph;

typedef Graph *pGraph;

*/


///FUNÇÕES USADAS PARA O PLAYER DE MUSICA DIGRAFO SEM PESO
/// ----- createGraphMatrix
/// ----- inputEdgeDigraphMatrix --- USADO DIGRAFO
/// ----- haveEdgeMatrix
/// ----- degreeGraphMatrix
/// ----- breadthFirstSearch ---- *****ADICIONAR PLAYER, TOCA MUSICA NA ORDEM DA BFS******
/// ----- destructGraphMatrix
/// ----- mostPopularMatrix    --- mudança agora recebe totalMusics para separar musica de generos
/// ----- recomendationsMatrix --- realizado mudança do código original - retorna vetor int*
/// ----- recomendationsMatrixNoBubble --- criada para lidar com o problema de bolhas - sempre voltnado para as mesmas músicas do mesmo gênero
/// ----- notFriendsMatrix     --- realizado mudança do código original - retorna vetor int*

///FUNÇÕES PARA O PLAYER DE MUSICA COM PESOS
/// ----- inputEdgeMatrixWeight



/// NAO USADAS AINDA
/// ----- removeEdgeDigraphMatrix
/// ----- inputEdgeMatrix e o remove -- PQ ESTOU USANDO DIGRAFO -
/// ----- printEdgesMatrix
/// ----- readGraphMatrix
/// ----- havePath
/// ----- DepthSearchStack
/// ----- foundComponentsMatrix

/// QUE ESTAO NA LISTA DE ADJACENCIA
/// ----- foundPathsMatrix -- mas ja é quase a bfs e dss
/// ------ topologicalSortingMatrix -- NAO FUNCIONA PARA O PLAYER PQ TEM CICLOS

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



int mostPopularMatrix(pGraphMatrix g, int totalMusics){
    int degree, maxDegree = 0, pos = 0;
    for(int i = 0; i < totalMusics; i++){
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
UTILIDADE DA BUSCA EM PROFUNDIDADE --- DSS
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
    father[s] = s;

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


/// funções que fiz primeiro para lista e agora para matriz -- apenas para organizar e nao esquecer nenhuma ---

int *foundComponentsMatrix(pGraphMatrix g){
    int c = 0;
    int *components = malloc(g->n * sizeof(int));
    for(int i = 0; i < g->n; i++){
        components[i] = -1;
    }

    for(int i = 0; i < g->n; i++){
        if(components[i] == -1){
            foundComponentsMatrixRec(g,components,c,i);
            c++;
        }
    }
    return components;
}

void foundComponentsMatrixRec(pGraphMatrix g, int *components, int comp, int v){
    components[v] = comp;
    for(int w = 0; w < g->n; w++){
        if(g->adj[v][w]){
            if(components[w] == -1){
                foundComponentsMatrixRec(g,components,comp,w);
            }
        }
    }
}



/// ////////////////////////////FUNÇÕES PARA DIGRAFO COM PESO//////////////////////////////////////

pGraphMatrix createGraphMatrixWeight(int n){
    pGraphMatrix g = malloc(sizeof(GraphMatrix));
    g->n = n;
    g->adj = malloc(n * sizeof(int *));

    for(int i = 0; i < n; i++){
        g->adj[i] = malloc(n * sizeof(int));
    }

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            g->adj[i][j] = INT_MAX;
        }
    }
    return g;
}

void inputEdgeMatrixWeight(pGraphMatrix g, int u, int v, int weight){
    g->adj[u][v] = weight;
}

void removeEdgeMatrixWeight(pGraphMatrix g, int u, int v){
    g->adj[u][v] = INT_MAX;
}

int haveEdgeMatrixWeight(pGraphMatrix g, int u, int v){
    return (g->adj[u][v] >= 0 && g->adj[u][v] != INT_MAX);
}

void printEdgesMatrixWeight(pGraphMatrix g){
    for(int i = 0; i < g->n; i++){
        for(int j = 0; j < g->n; j++){
            if(haveEdgeMatrixWeight(g, i, j)){
                printf("pos [%d][%d] = %d \n", i, j, g->adj[i][j]);
            }
        }
    }
}

pGraphMatrix readGraphMatrixWeight(){
    int n, m, u, v, w;
    pGraphMatrix g;
    scanf("%d %d", &n, &m);
    g = createGraphMatrixWeight(n);

    for(int i = 0; i < m; i++){
        scanf("%d %d %d", &u, &v, &w);
        inputEdgeMatrixWeight(g, u, v, w);
    }
    return g;
}

int degreeGraphMatrixWeight(pGraphMatrix g, int u){
    int degree = 0;

    for(int v = 0; v < g->n; v++){
        if(haveEdgeMatrixWeight(g, u, v)){
            degree++;
        }
    }
    return degree;
}

int mostPopularMatrixWeight(pGraphMatrix g, int totalMusics){
    int degree, maxDegree = 0, pos = 0;
    for(int i = 0; i < totalMusics; i++){
        degree = degreeGraphMatrixWeight(g, i);
        if(degree > maxDegree){
            maxDegree = degree;
            pos = i;
        }
    }
    return pos;
}

int *notFriendsMatrixWeight(pGraphMatrix g, int u, int *outSize){
    int *noFriends = malloc(g->n * sizeof(int));
    int size = 0;

    for(int v = 0; v < g->n; v++){
        if(!haveEdgeMatrixWeight(g, u, v) && v != u){
            noFriends[size] = v;
            size++;
        }
    }
    *outSize = size;
    return noFriends;
}

int *recomendationsMatrixWeight(pGraphMatrix g, int u, int *outSize){
    int *recomendations = malloc(g->n * sizeof(int));
    int *weights = malloc(g->n * sizeof(int));
    int size = 0;

    ///primeiro adiciona todos os vizinhos
    for(int v = 0; v < g->n; v++){
        if(v != u && haveEdgeMatrixWeight(g,u,v)){
            recomendations[size] = v;
            weights[size] = g->adj[u][v];
            size++;
        }
    }

    ///ordena pelos pesos agora
    for(int i = 0; i < size; i++){
        for(int j = i+1; j < size; j++){
            if(weights[j] > weights[i]){

                ///mudançã de posições ocorre por conta do if mas dps weights é descartado.
                int auxWeight = weights[i];
                weights[i] = weights[j];
                weights[j] = auxWeight;

                ///tambm atualiza a lista
                int auxId = recomendations[i];
                recomendations[i] = recomendations[j];
                recomendations[j] = auxId;
            }
        }

    }
    free(weights);
    *outSize = size;
    return recomendations;

}

int *recomendationsMatrixnoBubleWeight(pGraphMatrix g, int u, int *history, int historySize, int totalMusics, int *outSize){
    int *recomendations = malloc(g->n * sizeof(int));
    int *weights = malloc(g->n * sizeof(int));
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
        if(v != u && haveEdgeMatrixWeight(g, u, v) && !alreadyAdded[v]){
            recomendations[size] = v;
            weights[size] = g->adj[u][v];
            size++;
            alreadyAdded[v] =1;
        }
    }

       ///ordena pelos pesos agora
    for(int i = 0; i < size; i++){
        for(int j = i+1; j < size; j++){
            if(weights[j] > weights[i]){

                ///mudançã de posições ocorre por conta do if mas dps weights é descartado.
                int auxWeight = weights[i];
                weights[i] = weights[j];
                weights[j] = auxWeight;

                ///tambm atualiza a lista
                int auxId = recomendations[i];
                recomendations[i] = recomendations[j];
                recomendations[j] = auxId;
            }
        }

    }

    ///parte referente a sair da bolha
    if(size == 0){
        int noFriendsSize = 0;
        int *noFriends = notFriendsMatrixWeight(g,u, &noFriendsSize);
        for(int i =0; i< noFriendsSize; i++){
            int w = noFriends[i];
            if(!alreadyAdded[w]){
                recomendations[size] = w;
                size++;
                alreadyAdded[w] = 1;
            }
        }
        free(noFriends);
    }

    free(weights);
    free(alreadyAdded);
    *outSize = size;
    return recomendations;


}

int havePathRecWeight(pGraphMatrix g, int *visited, int v, int t){
    if(v == t){
        return 1;
    }
    visited[v] = 1;
    for(int w = 0; w < g->n; w++){
        if(haveEdgeMatrixWeight(g, v, w) && !visited[w]){
            if(havePathRecWeight(g, visited, w, t)){
                return 1;
            }
        }
    }
    return 0;
}

int havePathWeight(pGraphMatrix g, int s, int t){
    int found;
    int *visited = malloc(g->n * sizeof(int));
    for(int i = 0; i < g->n; i++){
        visited[i] = 0;
    }
    found = havePathRecWeight(g, visited, s, t);
    free(visited);
    return found;
}

int *DepthSearchStackWeight(pGraphMatrix g, int s){
    int v;
    int *father = malloc(g->n * sizeof(int));
    int *visited = malloc(g->n * sizeof(int));
    for(int i = 0; i < g->n; i++){
        father[i] = -1;
        visited[i] = 0;
    }
    StackP p;
    initializeStack(&p);
    push(&p, s);
    father[s] = 0;

    while(p.top != NULL){
        v = pop(&p);
        visited[v] = 1;
        for(int w = 0; w < g->n; w++){
            if(haveEdgeMatrixWeight(g, v, w) && !visited[w]){
                father[w] = v;
                push(&p, w);
            }
        }
    }
    destructStack(&p);
    free(visited);
    return father;
}

int *breadthFirstSearchWeight(pGraphMatrix g, int s){
    int v;
    int *father = malloc(g->n * sizeof(int));
    int *visited = malloc(g->n * sizeof(int));
    for(int i = 0; i < g->n; i++){
        father[i] = -1;
        visited[i] = 0;
    }
    QueuQ q;
    initializeQueu(&q);
    inputQueu(&q, s);
    father[s] = s;
    visited[s] = 1;
    while(!emptyQueu(&q)){
        v = removeQueu(&q);
        for(int w = 0; w < g->n; w++){
            if(haveEdgeMatrixWeight(g, v, w) && !visited[w]){
                visited[w] = 1;
                father[w] = v;
                inputQueu(&q, w);
            }
        }
    }
    destructQueu(&q);
    free(visited);
    return father;
}

void foundComponentsMatrixRecWeight(pGraphMatrix g, int *components, int comp, int v){
    components[v] = comp;
    for(int w = 0; w < g->n; w++){
        if(haveEdgeMatrixWeight(g, v, w)){
            if(components[w] == -1){
                foundComponentsMatrixRecWeight(g, components, comp, w);
            }
        }
    }
}

int *foundComponentsMatrixWeight(pGraphMatrix g){
    int c = 0;
    int *components = malloc(g->n * sizeof(int));
    for(int i = 0; i < g->n; i++){
        components[i] = -1;
    }

    for(int i = 0; i < g->n; i++){
        if(components[i] == -1){
            foundComponentsMatrixRecWeight(g, components, c, i);
            c++;
        }
    }
    return components;
}


int *dijkstraMatrix(pGraphMatrix g, int s){
    int v;
    int *father = malloc(g->n *sizeof(int));
    pFp h = createFP(g->n);

    for(int v = 0; v < g->n; v++){
        father[v] = -1;
        inputFP(h, v, INT_MAX);
    }

    father[s] = s;
    decreasePriority(h,s,0);

    while(!emptyFP(h)){
        v = extractMin(h);
        if(getPriority(h,v) != INT_MAX){
            for(int w = 0; w < g->n; w++){
                if(haveEdgeMatrixWeight(g,v,w) && getPriority(h,v)+g->adj[v][w] < getPriority(h,w)){
                    decreasePriority(h,w,getPriority(h,v)+g->adj[v][w]);
                    father[w] = v;
                }

            }

        }
    }
    destructFP(h);
    return father;
}





