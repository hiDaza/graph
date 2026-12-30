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
#include <string.h>
#include <time.h>
#include "MatrixAdjacencyGraph.h"
#include "stackP.h"
#include "queuQ.h"
#include "musicPlayer.h"

#define CLR_RESET   "\033[0m"
#define CLR_BOLD    "\033[1m"
#define CLR_DIM     "\033[2m"
#define CLR_GREEN   "\033[38;5;48m"
#define CLR_CYAN    "\033[38;5;51m"
#define CLR_YELLOW  "\033[38;5;220m"
#define CLR_MAGENTA "\033[38;5;207m"
#define CLR_RED     "\033[38;5;203m"
#define CLR_GRAY    "\033[38;5;242m"
#define CLR_WHITE   "\033[38;5;255m"

enum GenreIndex {
    G_RAP = 0,
    G_MPB,
    G_SOUL,
    G_FUNK,
    G_SAMBA
};

void clearScreen(void) {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void pauseScreen(void) {
    printf("\n%s  Pressione ENTER para continuar...%s", CLR_GRAY, CLR_RESET);
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
    getchar();
}

int countQueue(QueuQ *q) {
    int count = 0;
    QueuQ temp;
    initializeQueu(&temp);
    while (!emptyQueu(q)) {
        inputQueu(&temp, removeQueu(q));
        count++;
    }
    while (!emptyQueu(&temp)) {
        inputQueu(q, removeQueu(&temp));
    }
    destructQueu(&temp);
    return count;
}

void renderHeader(const char *modeLabel, const Music catalog[], int currentMusicId, int isPlaying, const char *genderNames[], int queueCount, const char *lastStatus) {
    clearScreen();
    printf("%s%s", CLR_GREEN, CLR_BOLD);
    printf("  ╭──────────────────────────────────────────────────────────────╮\n");
    printf("  │   ♫  GRAFO SOUND  %s│%s  %-38.38s  %s%s│\n",
           CLR_GRAY, CLR_WHITE, modeLabel, CLR_GREEN, CLR_BOLD);
    printf("  ╰──────────────────────────────────────────────────────────────╯\n");
    printf("%s", CLR_RESET);

    printf("  %s╭──────────────────────────────────────────────────────────────╮%s\n", CLR_GRAY, CLR_RESET);
    if (currentMusicId == -1) {
        printf("  %s│%s  %s○  Nenhuma musica selecionada%s                               %s│%s\n",
               CLR_GRAY, CLR_RESET, CLR_DIM, CLR_RESET, CLR_GRAY, CLR_RESET);
        printf("  %s│%s  %sUse a opcao [3] para escolher uma faixa do catalogo%s         %s│%s\n",
               CLR_GRAY, CLR_RESET, CLR_GRAY, CLR_RESET, CLR_GRAY, CLR_RESET);
    } else {
        const char *stateColor = isPlaying ? CLR_GREEN : CLR_YELLOW;
        const char *stateIcon  = isPlaying ? "▶" : "❚❚";
        const char *stateLabel = isPlaying ? "TOCANDO AGORA" : "PAUSADO";
        const char *eqBars     = isPlaying ? "▁▂▄▆█▆▄▂▁▃▅" : "▁▁▁▁▁▁▁▁▁▁▁";

        printf("  %s│%s  %s%s %s%s   %s%s%s\n",
               CLR_GRAY, CLR_RESET,
               stateColor, stateIcon, stateLabel, CLR_RESET,
               CLR_CYAN, eqBars, CLR_RESET);
        printf("  %s│%s  %s%s%-40.40s%s  [%s%s%s]\n",
               CLR_GRAY, CLR_RESET,
               CLR_BOLD, CLR_WHITE, catalog[currentMusicId].title, CLR_RESET,
               CLR_MAGENTA, genderNames[catalog[currentMusicId].genderID], CLR_RESET);
        printf("  %s│%s  %s%-40.40s%s  Fila: %s%d%s\n",
               CLR_GRAY, CLR_RESET,
               CLR_GRAY, catalog[currentMusicId].artist, CLR_RESET,
               CLR_CYAN, queueCount, CLR_RESET);
    }
    printf("  %s╰──────────────────────────────────────────────────────────────╯%s\n", CLR_GRAY, CLR_RESET);

    if (lastStatus && lastStatus[0] != '\0') {
        printf("\n  %s✦ %s%s\n", CLR_YELLOW, lastStatus, CLR_RESET);
    }
}

void showPlayerMenu(int isWeighted) {
    printf("\n  %s%sCONTROLES%s\n", CLR_BOLD, CLR_WHITE, CLR_RESET);
    printf("  %s[1]%s Proxima recomendada   %s(Vizinhos imediatos )%s\n", CLR_GREEN, CLR_RESET, CLR_GRAY, CLR_RESET);
    printf("  %s[2]%s Proxima recomendada   %s(Modo Exploração)%s\n", CLR_GREEN, CLR_RESET, CLR_GRAY, CLR_RESET);
    printf("  %s[3]%s Escolher musica       %s(Catalogo completo)%s\n", CLR_CYAN, CLR_RESET, CLR_GRAY, CLR_RESET);
    printf("  %s[4]%s Parar reproducao\n", CLR_YELLOW, CLR_RESET);
    printf("  %s[8]%s Proxima da playlist   %s(Fila BFS)%s\n", CLR_MAGENTA, CLR_RESET, CLR_GRAY, CLR_RESET);

    printf("\n  %s%sEXPLORAR GRAFO%s\n", CLR_BOLD, CLR_WHITE, CLR_RESET);
    if (isWeighted) {
        printf("  %s[5]%s Musicas mais conectadas %s(degreeWeight / mostPopularWeight)%s\n", CLR_CYAN, CLR_RESET, CLR_GRAY, CLR_RESET);
        printf("  %s[6]%s Filtrar por genero      %s(catalog.genderID)%s\n", CLR_CYAN, CLR_RESET, CLR_GRAY, CLR_RESET);
        printf("  %s[7]%s Criar playlist BFS      %s(Transicao direta entre musicas)%s\n", CLR_MAGENTA, CLR_RESET, CLR_GRAY, CLR_RESET);
    } else {
        printf("  %s[5]%s Musicas mais ecleticas  %s(degree / mostPopular)%s\n", CLR_CYAN, CLR_RESET, CLR_GRAY, CLR_RESET);
        printf("  %s[6]%s Filtrar por genero      %s(haveEdgeMatrix)%s\n", CLR_CYAN, CLR_RESET, CLR_GRAY, CLR_RESET);
        printf("  %s[7]%s Criar playlist BFS      %s(Transicao via generos)%s\n", CLR_MAGENTA, CLR_RESET, CLR_GRAY, CLR_RESET);
    }
    printf("  %s[0]%s Voltar ao Menu Principal\n", CLR_RED, CLR_RESET);

    printf("\n  %s❯ Escolha:%s ", CLR_GREEN, CLR_RESET);
}

/* =========================================================================
 *  FUNCOES DO MODO 1: DIGRAFO BIPARTIDO SEM PESO (Musica <-> Genero)
 * ========================================================================= */

//void listCatalog{
//
//	ele faz um for de 0 até < totalMusics
//
//	pega a quantidade de generos que a musica esta associada pelo GRAU
//		pq nesse grafo o grau de um nó diz a quantidade de generos da musica
//
//	e ele printa para cada uma das musicas em catalog[i] seus atributos.
//
//
//	ELE PRINTA TODAS AS MUSICAS, SEUS GENERO E A QUANTIDADE DE GENEROS ASSOCIADOS.
//
//}

void listCatalog(pGraphMatrix g, const Music catalog[], int totalMusics, const char *genderNames[]) {
    printf("\n  %s%s╭─── CATALOGO ─────────────────────────────────────────────────╮%s\n", CLR_BOLD, CLR_CYAN, CLR_RESET);
    for (int i = 0; i < totalMusics; i++) {
        int qtdGeneros = degreeGraphMatrix(g, catalog[i].id);
        printf("  %s│%s %s[%2d]%s %-34.34s %s%-14.14s%s %s[%s]%s %s%dg%s\n",
               CLR_CYAN, CLR_RESET,
               CLR_GREEN, catalog[i].id, CLR_RESET,
               catalog[i].title,
               CLR_GRAY, catalog[i].artist, CLR_RESET,
               CLR_MAGENTA, genderNames[catalog[i].genderID], CLR_RESET,
               CLR_YELLOW, qtdGeneros, CLR_RESET);
    }
    printf("  %s╰──────────────────────────────────────────────────────────────╯%s\n", CLR_CYAN, CLR_RESET);
}

//void showEclecticMusics{
//
//	ele pega o nó mais popular do grafo
//
//	pega o maior grau existente em um grafo -> no caso é o grau que esta associado ao
//		mais popular
//
//	faz um for de 0 até < totalMusics verificando se o grau de um nó é igual ao maior
//		grau existente, se for ele vai printar ele nó -
//
//	PRINTAR TODAS AS MUSICAS QUE TEM MAIOR QUANTIDADE DE GENEROS ASSOCIADOS.
//}

void showMostEclecticMusics(pGraphMatrix g, const Music catalog[], int totalMusics, const char *genderNames[]) {
    int posMostPopular = mostPopularMatrix(g, totalMusics);
    int maxDegree = degreeGraphMatrix(g, posMostPopular);

    printf("\n  %s%s★ MUSICA(S) MAIS ECLETICA(S) (%d generos conectados)%s\n",
           CLR_BOLD, CLR_YELLOW, maxDegree, CLR_RESET);
    printf("  %s──────────────────────────────────────────────────────────────%s\n", CLR_GRAY, CLR_RESET);
    for (int i = 0; i < totalMusics; i++) {
        if (degreeGraphMatrix(g, i) == maxDegree) {
            printf("   %s♫%s [%2d] %s%s%s - %s (%s%s%s)\n",
                   CLR_GREEN, CLR_RESET,
                   catalog[i].id,
                   CLR_BOLD, catalog[i].title, CLR_RESET,
                   catalog[i].artist,
                   CLR_MAGENTA, genderNames[catalog[i].genderID], CLR_RESET);
        }
    }
}

//void filterByGenre{
//
//	usuario escolhe um gênero dentre todos
//
//	o vertice de genero = total de musicas + o ID do genero, no caso os ids de genero
//		estao localizados após as musicas, então totalMusics = 15 vet[15] inicia os
//			generos + 0 primeiro gen +1 2 gen e assim por diante.
//
//	faz um for de 0 até < totalMusics varrendo todas as musicas e verificando se existe
//		um vertice associado a musica da pos i ao genreVertex
//
//	depois verifica se o a igualdade é valida, ou seja se a musica vai de [u][v] e [v][u]
//		isso significa que o genero é o principal da musica
//
//	se for principal printa o genero dela, se nao for printa o genero principal + PONTE
//
//	PRINTAR TODAS AS MUSICAS QUE ESTAO ASSOCIADAS A UM GENERO, PRINCIPAL OU SECUNDARIO.
//
//}

void filterByGenre(pGraphMatrix g, const Music catalog[], int totalMusics, int totalGenres, const char *genderNames[]) {
    int gId;
    printf("\n  %s%sFILTRAR POR GENERO%s\n", CLR_BOLD, CLR_CYAN, CLR_RESET);
    for (int i = 0; i < totalGenres; i++) {
        printf("  %s[%d]%s %s\n", CLR_MAGENTA, i, CLR_RESET, genderNames[i]);
    }
    printf("\n  %s❯ Genero:%s ", CLR_GREEN, CLR_RESET);
    if (scanf("%d", &gId) != 1 || gId < 0 || gId >= totalGenres) {
        printf("\n  %s✖ Genero invalido.%s\n", CLR_RED, CLR_RESET);
        return;
    }

    int genreVertex = totalMusics + gId;
    printf("\n  %s%s▸ Musicas ligadas a %s%s\n", CLR_BOLD, CLR_MAGENTA, genderNames[gId], CLR_RESET);
    printf("  %s──────────────────────────────────────────────────────────────%s\n", CLR_GRAY, CLR_RESET);
    for (int i = 0; i < totalMusics; i++) {
        if (haveEdgeMatrix(g, i, genreVertex)) {
            int isNative = haveEdgeMatrix(g, genreVertex, i);
            printf("   %s[%2d]%s %-34.34s %s%-15.15s%s %s\n",
                   CLR_GREEN, catalog[i].id, CLR_RESET,
                   catalog[i].title,
                   CLR_GRAY, catalog[i].artist, CLR_RESET,
                   isNative ? "" : "\033[38;5;220m[PONTE]\033[0m");
        }
    }
}

//
//int showTransitionsBFS{
//
//	usuario escolhe musica de origem e musica de destino
//
//	pega o vetor de pais pelo bfs passando a origem
//
//	limpa a playslit atual - caso exista
//
//	cria uma pilha
//
//	insere na pilha do destino até a origem, faznedo a origem ficar no top
//
//	depois ele apresenta a playlit de transição removendo os valores da pilha
//		e verificando se os valores são menors que o totalMusics, ou seja, nao sao gen
//			insere na playslist (fila) a musica
//
//	USA BUSCA BFS PARA CRIAR UMA PLAYSLIT DE MUSICAS ASSOCIADAS PELO GENERO
//}

int showTransitionBFS(pGraphMatrix g, const Music catalog[], int totalMusics, const char *genderNames[], QueuQ *playlist) {
    int origem, destino;
    listCatalog(g, catalog, totalMusics, genderNames);

    printf("\n  %s❯ ID da musica de ORIGEM:%s ", CLR_GREEN, CLR_RESET);
    if (scanf("%d", &origem) != 1 || origem < 0 || origem >= totalMusics) {
        printf("\n  %s✖ Origem invalida.%s\n", CLR_RED, CLR_RESET);
        return 0;
    }
    printf("  %s❯ ID da musica de DESTINO:%s ", CLR_GREEN, CLR_RESET);
    if (scanf("%d", &destino) != 1 || destino < 0 || destino >= totalMusics) {
        printf("\n  %s✖ Destino invalido.%s\n", CLR_RED, CLR_RESET);
        return 0;
    }

    int *father = breadthFirstSearch(g, origem);

    if (father[destino] == -1) {
        printf("\n  %s⚠ Sem caminho de \"%s\" ate \"%s\" (preso em uma bolha!).%s\n",
               CLR_YELLOW, catalog[origem].title, catalog[destino].title, CLR_RESET);
        free(father);
        return 0;
    }

    while (!emptyQueu(playlist)) {
        removeQueu(playlist);
    }

    StackP pathStack;
    initializeStack(&pathStack);

    int current = destino;
    while (current != origem) {
        push(&pathStack, current);
        current = father[current];
    }
    push(&pathStack, origem);

    printf("\n  %s%s♪ PLAYLIST DE TRANSICAO CRIADA (SEM PESO)%s\n", CLR_BOLD, CLR_MAGENTA, CLR_RESET);
    printf("  %s──────────────────────────────────────────────────────────────%s\n", CLR_GRAY, CLR_RESET);
    int step = 1;
    while (!stackEmpty(&pathStack)) {
        int v = pop(&pathStack);
        if (v < totalMusics) {
            inputQueu(playlist, v);
            printf("   %s%d.%s %s%s%s - %s %s[%s]%s\n",
                   CLR_GREEN, step++, CLR_RESET,
                   CLR_BOLD, catalog[v].title, CLR_RESET,
                   catalog[v].artist,
                   CLR_MAGENTA, genderNames[catalog[v].genderID], CLR_RESET);
        } else {
            printf("      %s↓ via %s%s\n", CLR_CYAN, genderNames[v - totalMusics], CLR_RESET);
        }
    }

    destructStack(&pathStack);
    free(father);
    return 1;
}

void runPlayerUnweighted(pGraphMatrix g, const Music catalog[], int totalMusics, int totalGenres, const char *genderNames[]) {
    int *history = malloc(totalMusics * sizeof(int));
    if (!history) return;

    QueuQ playlist;
    initializeQueu(&playlist);
    ///-1 nao toca musica
    int currentMusicId = -1;

    int isPlaying = 0;
    int option = -1;
    int historySize = 0;
    char lastStatus[128] = "";

    while (option != 0) {
        renderHeader("Modo Sem Peso (Bipartido)", catalog, currentMusicId, isPlaying, genderNames, countQueue(&playlist), lastStatus);
        showPlayerMenu(0);
        if (scanf("%d", &option) != 1) break;
        lastStatus[0] = '\0';

        switch (option) {
            case 1: {
                if (currentMusicId == -1) {
                    snprintf(lastStatus, sizeof(lastStatus), "Escolha uma musica primeiro na opcao [3]!");
                    break;
                }
                ///AQUI ELE FAZ UMA RECOMENDAÇÃO DIRETA DO VIZINHO MAIS PROXIMO E NAO POSSUI HISTORICO
                ///isso leva a loops de m esmas músicas
                int nextId = getNextRecommendation(g, currentMusicId, catalog, totalMusics);
                if (nextId >= 0 && nextId < totalMusics) {
                    currentMusicId = nextId;
                    isPlaying = 1;
                    playMusic(&catalog[currentMusicId]);
                    snprintf(lastStatus, sizeof(lastStatus), "[Recomendação Direta] Reproduzindo %s", catalog[currentMusicId].title);
                } else {
                    snprintf(lastStatus, sizeof(lastStatus), "Nao foi possivel encontrar uma recomendacao.");
                }
                break;
            }
            case 2: {
                if (currentMusicId == -1) {
                    snprintf(lastStatus, sizeof(lastStatus), "Escolha uma musica primeiro na opcao [3]!");
                    break;
                }
                ///AQUI ELE GUARDA UM HISTORICO EVITANDO REPETIÇÃO, E VAI ALEM DO VIZINHO MAIS PROXIMO
                /// ELE USA NO FRIENDS PARA BUSCAR RECOMENDAÇÕES ALÉM DAS OBVIAS EVITANDO FICAR EM UMA BOLHA
                int nextId = getNextRecommendationNoBubble(g, currentMusicId, history, historySize, totalMusics);
                if (nextId >= 0 && nextId < totalMusics) {
                    currentMusicId = nextId;
                    if (historySize < totalMusics) history[historySize++] = currentMusicId;
                    isPlaying = 1;
                    playMusic(&catalog[currentMusicId]);
                    snprintf(lastStatus, sizeof(lastStatus), "[Modo Exploração] Reproduzindo %s", catalog[currentMusicId].title);
                } else {
                    historySize = 0;
                    history[historySize++] = currentMusicId;
                    snprintf(lastStatus, sizeof(lastStatus), "Catalogo completo ouvido! Historico reiniciado.");
                }
                break;
            }
            case 3: {
                int chosenId;
                clearScreen();
                listCatalog(g, catalog, totalMusics, genderNames);
                printf("\n  %s❯ Digite o ID da musica:%s ", CLR_GREEN, CLR_RESET);
                if (scanf("%d", &chosenId) == 1 && chosenId >= 0 && chosenId < totalMusics) {
                    currentMusicId = chosenId;
                    historySize = 0;
                    history[historySize++] = currentMusicId;
                    isPlaying = 1;
                    playMusic(&catalog[currentMusicId]);
                    snprintf(lastStatus, sizeof(lastStatus), "Reproduzindo %s", catalog[currentMusicId].title);
                } else {
                    snprintf(lastStatus, sizeof(lastStatus), "ID invalido.");
                }
                break;
            }
            case 4:
                stopMusic();
                isPlaying = 0;
                snprintf(lastStatus, sizeof(lastStatus), "Reproducao parada.");
                break;
            case 5:
                clearScreen();
                showMostEclecticMusics(g, catalog, totalMusics, genderNames);
                pauseScreen();
                break;
            case 6:
                clearScreen();
                filterByGenre(g, catalog, totalMusics, totalGenres, genderNames);
                pauseScreen();
                break;
            case 7:
                clearScreen();
                if (showTransitionBFS(g, catalog, totalMusics, genderNames, &playlist)) {
                    snprintf(lastStatus, sizeof(lastStatus), "Playlist BFS criada! Use [8] para avancar.");
                }
                pauseScreen();
                break;
            case 8: {
                if (emptyQueu(&playlist)) {
                    snprintf(lastStatus, sizeof(lastStatus), "A playlist esta vazia! Use [7] para criar uma.");
                    break;
                }
                currentMusicId = removeQueu(&playlist);
                if (historySize < totalMusics) history[historySize++] = currentMusicId;
                isPlaying = 1;
                playMusic(&catalog[currentMusicId]);
                snprintf(lastStatus, sizeof(lastStatus), "[PLAYLIST BFS] Reproduzindo %s", catalog[currentMusicId].title);
                break;
            }
            case 0:
                stopMusic();
                break;
            default:
                snprintf(lastStatus, sizeof(lastStatus), "Opcao invalida.");
                break;
        }
    }

    destructQueu(&playlist);
    free(history);
}


/// FUNÇÕES DO DIGRAFO COM PESO /////////

int nextRecWeight(pGraphMatrix g, int currentId) {

    int outSize = 0;
    int *recs = recomendationsMatrixWeight(g, currentId, &outSize);
    int chosen = -1;

    if (outSize > 0) {
        int bestWeight = g->adj[currentId][recs[0]];
        int tiedCount = 1;

        while (tiedCount < outSize && g->adj[currentId][recs[tiedCount]] == bestWeight) {
            tiedCount++;
        }

        chosen = recs[rand() % tiedCount];
    }

    free(recs);
    return chosen;
}


int nextRecNoBubbleWeight(pGraphMatrix g, int currentId, int *history, int historySize, int totalMusics) {
    int outSize = 0;
    int *recs = recomendationsMatrixnoBubleWeight(g, currentId, history, historySize, totalMusics, &outSize);
    int chosen = (outSize > 0) ? recs[0] : -1;
    free(recs);
    return chosen;
}

void listCatalogWeight(pGraphMatrix g, const Music catalog[], int totalMusics, const char *genderNames[]) {
    printf("\n  %s%s╭─── CATALOGO (CONEXOES POR PESO) ─────────────────────────────╮%s\n", CLR_BOLD, CLR_CYAN, CLR_RESET);
    for (int i = 0; i < totalMusics; i++) {
        int qtdConexoes = degreeGraphMatrixWeight(g, catalog[i].id);
        printf("  %s│%s %s[%2d]%s %-34.34s %s%-14.14s%s %s[%s]%s %s%dc%s\n",
               CLR_CYAN, CLR_RESET,
               CLR_GREEN, catalog[i].id, CLR_RESET,
               catalog[i].title,
               CLR_GRAY, catalog[i].artist, CLR_RESET,
               CLR_MAGENTA, genderNames[catalog[i].genderID], CLR_RESET,
               CLR_YELLOW, qtdConexoes, CLR_RESET);
    }
    printf("  %s╰──────────────────────────────────────────────────────────────╯%s\n", CLR_CYAN, CLR_RESET);
}

void showMostConnectedMusicsWeight(pGraphMatrix g, const Music catalog[], int totalMusics, const char *genderNames[]) {
    int posMostPopular = mostPopularMatrixWeight(g, totalMusics);
    int maxDegree = degreeGraphMatrixWeight(g, posMostPopular);

    printf("\n  %s%s★ MUSICA(S) MAIS CONECTADA(S) (%d musicas vizinhas)%s\n",
           CLR_BOLD, CLR_YELLOW, maxDegree, CLR_RESET);
    printf("  %s──────────────────────────────────────────────────────────────%s\n", CLR_GRAY, CLR_RESET);
    for (int i = 0; i < totalMusics; i++) {
        if (degreeGraphMatrixWeight(g, i) == maxDegree) {
            printf("   %s♫%s [%2d] %s%s%s - %s (%s%s%s)\n",
                   CLR_GREEN, CLR_RESET,
                   catalog[i].id,
                   CLR_BOLD, catalog[i].title, CLR_RESET,
                   catalog[i].artist,
                   CLR_MAGENTA, genderNames[catalog[i].genderID], CLR_RESET);
        }
    }
}

void filterByGenreWeight(const Music catalog[], int totalMusics, int totalGenres, const char *genderNames[]) {
    int gId;
    printf("\n  %s%sFILTRAR POR GENERO%s\n", CLR_BOLD, CLR_CYAN, CLR_RESET);
    for (int i = 0; i < totalGenres; i++) {
        printf("  %s[%d]%s %s\n", CLR_MAGENTA, i, CLR_RESET, genderNames[i]);
    }
    printf("\n  %s❯ Genero:%s ", CLR_GREEN, CLR_RESET);
    if (scanf("%d", &gId) != 1 || gId < 0 || gId >= totalGenres) {
        printf("\n  %s✖ Genero invalido.%s\n", CLR_RED, CLR_RESET);
        return;
    }

    printf("\n  %s%s▸ Musicas do genero %s%s\n", CLR_BOLD, CLR_MAGENTA, genderNames[gId], CLR_RESET);
    printf("  %s──────────────────────────────────────────────────────────────%s\n", CLR_GRAY, CLR_RESET);
    for (int i = 0; i < totalMusics; i++) {
        if (catalog[i].genderID == gId) {
            printf("   %s[%2d]%s %-34.34s %s%-15.15s%s\n",
                   CLR_GREEN, catalog[i].id, CLR_RESET,
                   catalog[i].title,
                   CLR_GRAY, catalog[i].artist, CLR_RESET);
        }
    }
}

int showTransitionBFSWeight(pGraphMatrix g, const Music catalog[], int totalMusics, const char *genderNames[], QueuQ *playlist) {
    int origem, destino;
    listCatalogWeight(g, catalog, totalMusics, genderNames);

    printf("\n  %s❯ ID da musica de ORIGEM:%s ", CLR_GREEN, CLR_RESET);
    if (scanf("%d", &origem) != 1 || origem < 0 || origem >= totalMusics) {
        printf("\n  %s✖ Origem invalida.%s\n", CLR_RED, CLR_RESET);
        return 0;
    }
    printf("  %s❯ ID da musica de DESTINO:%s ", CLR_GREEN, CLR_RESET);
    if (scanf("%d", &destino) != 1 || destino < 0 || destino >= totalMusics) {
        printf("\n  %s✖ Destino invalido.%s\n", CLR_RED, CLR_RESET);
        return 0;
    }

    int *father = breadthFirstSearchWeight(g, origem);

    if (father[destino] == -1) {
        printf("\n  %s⚠ Sem caminho de \"%s\" ate \"%s\".%s\n",
               CLR_YELLOW, catalog[origem].title, catalog[destino].title, CLR_RESET);
        free(father);
        return 0;
    }

    while (!emptyQueu(playlist)) {
        removeQueu(playlist);
    }

    StackP pathStack;
    initializeStack(&pathStack);

    int current = destino;
    while (current != origem) {
        push(&pathStack, current);
        current = father[current];
    }
    push(&pathStack, origem);

    printf("\n  %s%s♪ PLAYLIST DE TRANSICAO CRIADA (COM PESO)%s\n", CLR_BOLD, CLR_MAGENTA, CLR_RESET);
    printf("  %s──────────────────────────────────────────────────────────────%s\n", CLR_GRAY, CLR_RESET);
    int step = 1;
    while (!stackEmpty(&pathStack)) {
        int v = pop(&pathStack);
        inputQueu(playlist, v);
        printf("   %s%d.%s %s%s%s - %s %s[%s]%s\n",
               CLR_GREEN, step++, CLR_RESET,
               CLR_BOLD, catalog[v].title, CLR_RESET,
               catalog[v].artist,
               CLR_MAGENTA, genderNames[catalog[v].genderID], CLR_RESET);
    }

    destructStack(&pathStack);
    free(father);
    return 1;
}

void runPlayerWeighted(pGraphMatrix g, const Music catalog[], int totalMusics, int totalGenres, const char *genderNames[]) {
    int *history = malloc(totalMusics * sizeof(int));
    if (!history) return;

    QueuQ playlist;
    initializeQueu(&playlist);
    ///-1 nao toca musica
    int currentMusicId = -1;

    int isPlaying = 0;
    int option = -1;
    int historySize = 0;
    char lastStatus[128] = "";

    while (option != 0) {
        renderHeader("Modo Com Peso (Unipartido)", catalog, currentMusicId, isPlaying, genderNames, countQueue(&playlist), lastStatus);
        showPlayerMenu(1);
        if (scanf("%d", &option) != 1) break;
        lastStatus[0] = '\0';

        switch (option) {
            case 1: {
                if (currentMusicId == -1) {
                    snprintf(lastStatus, sizeof(lastStatus), "Escolha uma musica primeiro na opcao [3]!");
                    break;
                }
                int nextId = nextRecWeight(g, currentMusicId);
                if (nextId >= 0 && nextId < totalMusics) {
                    int w = g->adj[currentMusicId][nextId];
                    currentMusicId = nextId;
                    isPlaying = 1;
                    playMusic(&catalog[currentMusicId]);
                    snprintf(lastStatus, sizeof(lastStatus), "[BOLHA | PESO %d] Reproduzindo %s", w, catalog[currentMusicId].title);
                } else {
                    snprintf(lastStatus, sizeof(lastStatus), "Sem recomendacoes com peso para esta faixa.");
                }
                break;
            }
            case 2: {
                if (currentMusicId == -1) {
                    snprintf(lastStatus, sizeof(lastStatus), "Escolha uma musica primeiro na opcao [3]!");
                    break;
                }
                int nextId = nextRecNoBubbleWeight(g, currentMusicId, history, historySize, totalMusics);
                if (nextId >= 0 && nextId < totalMusics) {
                    int w = haveEdgeMatrixWeight(g, currentMusicId, nextId) ? g->adj[currentMusicId][nextId] : 0;
                    currentMusicId = nextId;
                    if (historySize < totalMusics) history[historySize++] = currentMusicId;
                    isPlaying = 1;
                    playMusic(&catalog[currentMusicId]);
                    snprintf(lastStatus, sizeof(lastStatus), "[SEM BOLHAS | PESO %d] Reproduzindo %s", w, catalog[currentMusicId].title);
                } else {
                    historySize = 0;
                    history[historySize++] = currentMusicId;
                    snprintf(lastStatus, sizeof(lastStatus), "Catalogo completo ouvido! Historico reiniciado.");
                }
                break;
            }
            case 3: {
                int chosenId;
                clearScreen();
                listCatalogWeight(g, catalog, totalMusics, genderNames);
                printf("\n  %s❯ Digite o ID da musica:%s ", CLR_GREEN, CLR_RESET);
                if (scanf("%d", &chosenId) == 1 && chosenId >= 0 && chosenId < totalMusics) {
                    currentMusicId = chosenId;
                    historySize = 0;
                    history[historySize++] = currentMusicId;
                    isPlaying = 1;
                    playMusic(&catalog[currentMusicId]);
                    snprintf(lastStatus, sizeof(lastStatus), "Reproduzindo %s", catalog[currentMusicId].title);
                } else {
                    snprintf(lastStatus, sizeof(lastStatus), "ID invalido.");
                }
                break;
            }
            case 4:
                stopMusic();
                isPlaying = 0;
                snprintf(lastStatus, sizeof(lastStatus), "Reproducao parada.");
                break;
            case 5:
                clearScreen();
                showMostConnectedMusicsWeight(g, catalog, totalMusics, genderNames);
                pauseScreen();
                break;
            case 6:
                clearScreen();
                filterByGenreWeight(catalog, totalMusics, totalGenres, genderNames);
                pauseScreen();
                break;
            case 7:
                clearScreen();
                if (showTransitionBFSWeight(g, catalog, totalMusics, genderNames, &playlist)) {
                    snprintf(lastStatus, sizeof(lastStatus), "Playlist BFS criada! Use [8] para avancar.");
                }
                pauseScreen();
                break;
            case 8: {
                if (emptyQueu(&playlist)) {
                    snprintf(lastStatus, sizeof(lastStatus), "A playlist esta vazia! Use [7] para criar uma.");
                    break;
                }
                currentMusicId = removeQueu(&playlist);
                if (historySize < totalMusics) history[historySize++] = currentMusicId;
                isPlaying = 1;
                playMusic(&catalog[currentMusicId]);
                snprintf(lastStatus, sizeof(lastStatus), "[PLAYLIST BFS] Reproduzindo %s", catalog[currentMusicId].title);
                break;
            }
            case 0:
                stopMusic();
                break;
            default:
                snprintf(lastStatus, sizeof(lastStatus), "Opcao invalida.");
                break;
        }
    }

    destructQueu(&playlist);
    free(history);
}

/* =========================================================================
 *  MENU PRINCIPAL
 * ========================================================================= */

int main(void) {
    srand((unsigned int)time(NULL));
#ifdef _WIN32
    system("");
#endif

    const char *genderNames[] = {"RAP", "MPB", "SOUL", "FUNK", "SAMBA"};
    int totalGenres = sizeof(genderNames) / sizeof(genderNames[0]); ///byte total dividido pelo byte unico = total de elementos

    Music catalog[] = {
        {0,  G_RAP,   "Benca",                                  "Djonga",         "musicas/benca.mp3"},
        {1,  G_RAP,   "PPRT",                                   "Djonga",         "musicas/PPRT.mp3"},
        {2,  G_RAP,   "O Que a Julia Vai Ser",                  "Ajuliacosta",    "musicas/oqueajuliavaiser.mp3"},
        {3,  G_MPB,   "Leaozinho",                              "Caetano Veloso", "musicas/leaozinho.mp3"},
        {4,  G_MPB,   "Oceano",                                 "Djavan",         "musicas/oceano.mp3"},
        {5,  G_MPB,   "Pra Nao Dizer Que Nao Falei das Flores", "Geraldo Vandre", "musicas/pranaodizerquenaofaleidasflores.mp3"},
        {6,  G_SOUL,  "Que Beleza",                             "Tim Maia",       "musicas/quebeleza.mp3"},
        {7,  G_SOUL,  "Zumbi",                                  "Jorge Ben",      "musicas/zumbi.mp3"},
        {8,  G_SOUL,  "Mandamentos Black",                      "Gerson",         "musicas/mandamentosblack.mp3"},
        {9,  G_FUNK,  "A Danca",                                "Hariel",         "musicas/adanca.mp3"},
        {10, G_FUNK,  "Piramide Social",                        "Hariel",         "musicas/piramidesocial.mp3"},
        {11, G_FUNK,  "Cheia de Marra",                         "Livinho",        "musicas/cheiademarra.mp3"},
        {12, G_SAMBA, "Faixa Amarela",                          "Zeca Pagodinho", "musicas/faixaamarela.mp3"},
        {13, G_SAMBA, "Nao Deixe o Samba Morrer",               "Alcione",        "musicas/naodeixeosambamorrer.mp3"},
        {14, G_SAMBA, "Mas Que Nada",                           "Jorge Ben",      "musicas/masquenada.mp3"}
    };
    int totalMusics = sizeof(catalog) / sizeof(catalog[0]); ///mesma ideia de byte total pelo byte elemento // permite deixar o programa modular tnato para genero acima quanto musica aq

    /* --- 1. Grafo Bipartido SEM peso (Musica <-> Genero) --- */
    pGraphMatrix gUnweighted = createGraphMatrix(totalMusics + totalGenres);

    ///conexão dos generos principais
    for (int i = 0; i < totalMusics; i++) {
        int genreVertex = totalMusics + catalog[i].genderID;
        inputEdgeDigraphMatrix(gUnweighted, genreVertex, catalog[i].id);
        inputEdgeDigraphMatrix(gUnweighted, catalog[i].id, genreVertex);
    }

    ///conexão dos generos secundarios
    inputEdgeDigraphMatrix(gUnweighted, 0,  totalMusics + G_MPB);
    inputEdgeDigraphMatrix(gUnweighted, 0,  totalMusics + G_SOUL);
    inputEdgeDigraphMatrix(gUnweighted, 1,  totalMusics + G_SOUL);
    inputEdgeDigraphMatrix(gUnweighted, 6,  totalMusics + G_FUNK);
    inputEdgeDigraphMatrix(gUnweighted, 6,  totalMusics + G_MPB);
    inputEdgeDigraphMatrix(gUnweighted, 7,  totalMusics + G_SAMBA);
    inputEdgeDigraphMatrix(gUnweighted, 9,  totalMusics + G_MPB);
    inputEdgeDigraphMatrix(gUnweighted, 10, totalMusics + G_RAP);
    inputEdgeDigraphMatrix(gUnweighted, 13, totalMusics + G_MPB);
    inputEdgeDigraphMatrix(gUnweighted, 14, totalMusics + G_MPB);

    /* --- 2. Grafo Unipartido COM peso (Musica <-> Musica) --- */
    pGraphMatrix gWeighted = createGraphMatrixWeight(totalMusics);

    for (int i = 0; i < totalMusics; i++) {
        for (int j = 0; j < totalMusics; j++) {
            if (i == j) continue;

            int weight = 0;
            if (catalog[i].genderID == catalog[j].genderID) {
                weight += 2; // mesmo genero principal
            }
            if (strcmp(catalog[i].artist, catalog[j].artist) == 0) {
                weight += 1; // mesmo artista
            }
            // bonus de +1 se i tiver ponte no digrafo para o genero de j
            if (haveEdgeMatrix(gUnweighted, i, totalMusics + catalog[j].genderID) &&
                catalog[i].genderID != catalog[j].genderID) {
                weight += 1;
            }

            if (weight > 0) {
                inputEdgeMatrixWeight(gWeighted, i, j, weight);
            }
        }
    }

    if (!initPlayer()) {
        printf("%sErro ao inicializar o motor de audio.%s\n", CLR_RED, CLR_RESET);
        destructGraphMatrix(gWeighted);
        destructGraphMatrix(gUnweighted);
        return 1;
    }

    int mainOption = -1;
    while (mainOption != 0) {
        clearScreen();
        printf("%s%s", CLR_GREEN, CLR_BOLD);
        printf("  ╭──────────────────────────────────────────────────────────────╮\n");
        printf("  │   ♫  GRAFO SOUND  %s│%s  MENU PRINCIPAL                          %s%s│\n",
               CLR_GRAY, CLR_WHITE, CLR_GREEN, CLR_BOLD);
        printf("  ╰──────────────────────────────────────────────────────────────╯\n");
        printf("%s", CLR_RESET);

        printf("\n  %sEscolha qual estrutura de grafo deseja usar:%s\n\n", CLR_GRAY, CLR_RESET);
        printf("  %s[1]%s Digrafo SEM peso   %s(Bipartido: Musica <-> Genero)%s\n", CLR_CYAN, CLR_RESET, CLR_GRAY, CLR_RESET);
        printf("  %s[2]%s Digrafo COM peso   %s(Unipartido: Musica <-> Musica)%s\n", CLR_MAGENTA, CLR_RESET, CLR_GRAY, CLR_RESET);
        printf("  %s[0]%s Sair\n", CLR_RED, CLR_RESET);

        printf("\n  %s❯ Escolha:%s ", CLR_GREEN, CLR_RESET);
        if (scanf("%d", &mainOption) != 1) break;

        switch (mainOption) {
            case 1:
                runPlayerUnweighted(gUnweighted, catalog, totalMusics, totalGenres, genderNames);
                break;
            case 2:
                runPlayerWeighted(gWeighted, catalog, totalMusics, totalGenres, genderNames);
                break;
            case 0:
                clearScreen();
                printf("\n  %s♫ Ate a proxima! Encerrando Grafo Sound...%s\n\n", CLR_GREEN, CLR_RESET);
                break;
            default:
                break;
        }
    }

    closePlayer();
    destructGraphMatrix(gWeighted);
    destructGraphMatrix(gUnweighted);
    return 0;
}
