#include "MatrixAdjacencyGraph.h"
#include "ListAdjacencyGraph.h"
#include "stackP.h"
#include "queuQ.h"

/*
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



*/


#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "MatrixAdjacencyGraph.h"
#include "musicPlayer.h"

#define G_RAP   15
#define G_MPB   16
#define G_SOUL  17
#define G_FUNK  18
#define G_SAMBA 19

void showMenu() {
    printf("\n=== MUSIC PLAYER ===\n");
    printf("[1] Proxima recomendada (Modo Bolha)\n");
    printf("[2] Proxima recomendada (Modo Sem Bolhas)\n");
    printf("[3] Escolher musica manualmente\n");
    printf("[4] Parar musica\n");
    printf("[0] Sair\n");
    printf("Escolha: ");
}

void listCatalog(const Music catalog[], int totalMusics, const char *genderNames[]) {
    printf("\n--- Catalogo ---\n");
    for (int i = 0; i < totalMusics; i++) {
        printf("[%2d] %s - %s (%s)\n",
               catalog[i].id,
               catalog[i].title,
               catalog[i].artist,
               genderNames[catalog[i].genderID]);
    }
}

int main() {
    srand((unsigned int)time(NULL));

    const char *genderNames[] = {"RAP", "MPB", "SOUL", "FUNK", "SAMBA"};

    // 1. Catalogo de musicas (15 faixas: vertices 0 a 14)
    Music catalog[] = {
        // 0: RAP
        {0,  0, "Benca",                                  "Djonga",         "musicas/benca.mp3"},
        {1,  0, "PPRT",                                   "Djonga",         "musicas/PPRT.mp3"},
        {2,  0, "O Que a Julia Vai Ser",                  "Ajuliacosta",    "musicas/oqueajuliavaiser.mp3"},

        // 1: MPB
        {3,  1, "Leaozinho",                              "Caetano Veloso", "musicas/leaozinho.mp3"},
        {4,  1, "Oceano",                                 "Djavan",         "musicas/oceano.mp3"},
        {5,  1, "Pra Nao Dizer Que Nao Falei das Flores", "Geraldo Vandre", "musicas/pranaodizerquenaofaleidasflores.mp3"},

        // 2: SOUL
        {6,  2, "Que Beleza",                             "Tim Maia",       "musicas/quebeleza.mp3"},
        {7,  2, "Zumbi",                                  "Jorge Ben",      "musicas/zumbi.mp3"},
        {8,  2, "Mandamentos Black",                      "Gerson",         "musicas/mandamentosblack.mp3"},

        // 3: FUNK
        {9,  3, "A Danca",                                "Hariel",         "musicas/adanca.mp3"},
        {10, 3, "Piramide Social",                        "Hariel",         "musicas/piramidesocial.mp3"},
        {11, 3, "Cheia de Marra",                         "Livinho",        "musicas/cheiademarra.mp3"},

        // 4: SAMBA
        {12, 4, "Faixa Amarela",                          "Zeca Pagodinho", "musicas/faixaamarela.mp3"},
        {13, 4, "Nao Deixe o Samba Morrer",               "Alcione",        "musicas/naodeixeosambamorrer.mp3"},
        {14, 4, "Mas Que Nada",                           "Jorge Ben",      "musicas/masquenada.mp3"}
    };
    int totalMusics = sizeof(catalog) / sizeof(catalog[0]);

    // 2. Digrafo bipartido (20 vertices: 15 musicas + 5 generos)
    pGraphMatrix g = createGraphMatrix(20);

    // Pertencimento real: Genero <-> Propria musica
    for (int i = 0; i < totalMusics; i++) {
        int genreVertex = 15 + catalog[i].genderID;
        inputEdgeDigraphMatrix(g, genreVertex, catalog[i].id); // Genero --> Musica
        inputEdgeDigraphMatrix(g, catalog[i].id, genreVertex); // Musica --> Proprio genero
    }

    // Pontes direcionadas (suas anotacoes): Musica --> Outros generos
    inputEdgeDigraphMatrix(g, 0,  G_MPB);   // Benca (RAP) -> MPB
    inputEdgeDigraphMatrix(g, 0,  G_SOUL);  // Benca (RAP) -> SOUL
    inputEdgeDigraphMatrix(g, 1,  G_SOUL);  // PPRT (RAP) -> SOUL
    inputEdgeDigraphMatrix(g, 6,  G_FUNK);  // Que Beleza (SOUL) -> FUNK
    inputEdgeDigraphMatrix(g, 6,  G_MPB);   // Que Beleza (SOUL) -> MPB
    inputEdgeDigraphMatrix(g, 7,  G_SAMBA); // Zumbi (SOUL) -> SAMBA
    inputEdgeDigraphMatrix(g, 9,  G_MPB);   // A Danca (FUNK) -> MPB
    inputEdgeDigraphMatrix(g, 10, G_RAP);   // Piramide Social (FUNK) -> RAP
    inputEdgeDigraphMatrix(g, 13, G_MPB);   // Nao Deixe o Samba Morrer (SAMBA) -> MPB
    inputEdgeDigraphMatrix(g, 14, G_MPB);   // Mas Que Nada (SAMBA) -> MPB

    // 3. Inicializa o player
    if (!initPlayer()) {
        printf("Erro ao inicializar o motor de audio.\n");
        destructGraphMatrix(g);
        return 1;
    }

    int currentMusicId = -1; // Nenhuma musica tocando ao abrir
    int option = -1;
    int history[15];
    int historySize = 0;

    while (option != 0) {
        showMenu();
        if (scanf("%d", &option) != 1) {
            break;
        }

    switch (option) {
                case 1: {
                    if (currentMusicId == -1) {
                        printf("\nEscolha uma musica primeiro na opcao [3]!\n");
                        break;
                    }

                    int nextId = getNextRecommendation(g, currentMusicId, catalog, totalMusics);

                    if (nextId >= 0 && nextId < totalMusics) {
                        currentMusicId = nextId;
                        printf("\n[MODO BOLHA] Tocando agora: %s - %s (%s)\n",
                               catalog[currentMusicId].title,
                               catalog[currentMusicId].artist,
                               genderNames[catalog[currentMusicId].genderID]);
                        playMusic(&catalog[currentMusicId]);
                    } else {
                        printf("\nNao foi possivel encontrar uma recomendacao.\n");
                    }
                    break;
                }
                case 2: {
                    if (currentMusicId == -1) {
                        printf("\nEscolha uma musica primeiro na opcao [3]!\n");
                        break;
                    }

                    int nextId = getNextRecommendationNoBubble(g, currentMusicId, history, historySize, totalMusics);

                    if (nextId >= 0 && nextId < totalMusics) {
                        currentMusicId = nextId;
                        history[historySize++] = currentMusicId; // Salva no historico
                        printf("\n[SEM BOLHAS] Tocando agora: %s - %s (%s)\n",
                               catalog[currentMusicId].title,
                               catalog[currentMusicId].artist,
                               genderNames[catalog[currentMusicId].genderID]);
                        playMusic(&catalog[currentMusicId]);
                    } else {
                        printf("\nVoce ja ouviu todas as musicas do catalogo! Reiniciando historico...\n");
                        historySize = 0;
                        history[historySize++] = currentMusicId;
                    }
                    break;
                }
                case 3: {
                    int chosenId;
                    listCatalog(catalog, totalMusics, genderNames);
                    printf("Digite o ID da musica: ");
                    if (scanf("%d", &chosenId) == 1 && chosenId >= 0 && chosenId < totalMusics) {
                        currentMusicId = chosenId;
                        historySize = 0; // Reinicia o historico ao escolher manualmente
                        history[historySize++] = currentMusicId;
                        printf("\nTocando agora: %s - %s (%s)\n",
                               catalog[currentMusicId].title,
                               catalog[currentMusicId].artist,
                               genderNames[catalog[currentMusicId].genderID]);
                        playMusic(&catalog[currentMusicId]);
                    } else {
                        printf("\nID invalido.\n");
                    }
                    break;
                }
                case 4:
                    stopMusic();
                    printf("\nMusica parada.\n");
                    break;
                case 0:
                    printf("\nEncerrando player...\n");
                    break;
                default:
                    printf("\nOpcao invalida.\n");
                    break;
            }
    }
}
