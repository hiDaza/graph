#include "graph.h"
int main()
{
    pGraph g = createGraph(6);
   // int popularity = degreeGraph(g,2);
   // printf("Popularity is: %d",popularity);

    inputEdge(g,0,4);
    inputEdge(g,0,5);
    inputEdge(g,1,4);
    inputEdge(g,1,2);
    inputEdge(g,2,3);
    inputEdge(g,2,5);
    inputEdge(g,4,5);

    printEdges(g);
    int posPopularity = mostPopular(g);
    printf("Most Popular is: %d\n", posPopularity);

    recomendations(g,4);
}
