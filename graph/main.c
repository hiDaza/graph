#include "MatrixAdjacencyGraph.h"
#include "ListAdjacencyGraph.h"
#include "stackP.h"
#include "queuQ.h"
int main()
{
    pGraphMatrix g = createGraphMatrix(6);
   // int popularity = degreeGraph(g,2);
   // printf("Popularity is: %d",popularity);

    inputEdgeMatrix(g,0,5);
    inputEdgeMatrix(g,0,4);
    inputEdgeMatrix(g,1,2);
    inputEdgeMatrix(g,1,3);
    inputEdgeMatrix(g,1,4);
    inputEdgeMatrix(g,2,5);
    inputEdgeMatrix(g,2,3);
    inputEdgeMatrix(g,4,5);

    printEdgesMatrix(g);
    int posPopularity = mostPopularMatrix(g);
    printf("Most Popular is: %d\n", posPopularity);

    recomendationsMatrix(g,0);

    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");


    pGraphList gList = createGraphList(8);

    inputEdge(gList,0,5);
    inputEdge(gList,0,4);
    inputEdge(gList,1,2);
    inputEdge(gList,1,3);
    inputEdge(gList,1,4);
    inputEdge(gList,2,5);
    inputEdge(gList,2,3);
    inputEdge(gList,4,5);
    inputEdge(gList,6,7);


    int have = haveEdgeList(gList,1,4);
    if(have){
        printf("TEM!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
    }
    printEdgeList(gList);


    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");

    int havepath = havePath(g,2,0);
    if(havepath){
        printf("TEM CAMINHO!!!!!\n");
    }else{
        printf("NAO TEM CAMINHO\n");
    }

    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");

    int *vet;
    vet = foundComponents(gList);
    for(int i = 0; i < 8; i++){
        printf("pos %d, component %d\n",i,vet[i]);
    }

    int *paths;
    paths = foundPaths(gList, 0);
    for(int i  = 0 ; i < 8; i++){
        printf("pos %d, path %d\n",i,paths[i]);
    }


    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");

    StackP p;
    initializeStack(&p);

    if(stackEmpty(&p)){
        printf("VAZIO:...\n");
    }else{
        printf("NAO VAZIO \n");
    }
    push(&p,2);
    push(&p,7);
    push(&p,11);
    push(&p,1231);
    push(&p,32452);
    push(&p,1231);
    push(&p,555);
    push(&p,777);
    push(&p,899);
    push(&p,123);
    push(&p,1);

    printStack(p);
      printf("////////////////////////////////////////////////////\n");

    pop(&p);
    pop(&p);
    pop(&p);
    pop(&p);
    pop(&p);
    pop(&p);

    printStack(p);

      printf("////////////////////////////////////////////////////\n");
      printf("////////////////////////////////////////////////////\n");
      printf("////////////////////////////////////////////////////\n");

    int *vetStack;
    vetStack = DepthSearchStack(g,0);
    for(int i = 0; i < 8; i++){
        printf("pos %d path %d\n",i,vetStack[i]);
    }

    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");

    QueuQ q;
    initializeQueu(&q);
    if(emptyQueu(&q)){
        printf("VAZIOHAHAHAHA\n");
    }
    inputQueu(&q,1);
    inputQueu(&q,7);
    inputQueu(&q,111);
    inputQueu(&q,1232);
    inputQueu(&q,566);
    inputQueu(&q,744);
    inputQueu(&q,123);
    inputQueu(&q,556);
    inputQueu(&q,12322);

    printQueu(q);
    removeQueu(&q);
    removeQueu(&q);

    removeQueu(&q);

    removeQueu(&q);

    removeQueu(&q);

    removeQueu(&q);

        printf("////////////////////////////////////////////////////\n");

            printf("////////////////////////////////////////////////////\n");

                printf("////////////////////////////////////////////////////\n");

    printQueu(q);


    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");

    int *vetQueu;
    vetQueu = breadthFirstSearch(g,0);
    for(int i = 0; i < 8; i++){
        printf("pos %d path %d\n",i,vetQueu[i]);
    }





    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");
    printf("////////////////////////////////////////////////////\n");

    pGraphList gListDigraph = createGraphList(9);

    inputListDigraph(gListDigraph,0,1);
    inputListDigraph(gListDigraph,0,2);
    inputListDigraph(gListDigraph,1,3);
    inputListDigraph(gListDigraph,1,4);
    inputListDigraph(gListDigraph,1,7);
    inputListDigraph(gListDigraph,2,1);
    inputListDigraph(gListDigraph,2,3);
    inputListDigraph(gListDigraph,2,5);
    inputListDigraph(gListDigraph,3,4);
    inputListDigraph(gListDigraph,3,5);
    inputListDigraph(gListDigraph,4,5);
    inputListDigraph(gListDigraph,4,6);
    inputListDigraph(gListDigraph,5,6);
    inputListDigraph(gListDigraph,8,5);

    topologicalSorting(gListDigraph);





}
