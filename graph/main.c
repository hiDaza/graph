#include "MatrixAdjacencyGraph.h"
#include "ListAdjacencyGraph.h"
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


}
