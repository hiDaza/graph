/*
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "MatrixAdjacencyGraph.h"
// #include "ListAdjacencyGraph.h" // Descomente quando implementar a paridade

#define MAX_GENRES 1000
#define MAX_LINE   512
#define MAX_NAME   128

void trimNewline(char *str) {
    size_t len = strlen(str);
    while (len > 0 && (str[len - 1] == '\n' || str[len - 1] == '\r')) {
        str[--len] = '\0';
    }
}

int getOrAddGenre(char genres[][MAX_NAME], int *genreCount, const char *name) {
    for (int i = 0; i < *genreCount; i++) {
        if (strcmp(genres[i], name) == 0) {
            return i;
        }
    }
    if (*genreCount < MAX_GENRES) {
        strncpy(genres[*genreCount], name, MAX_NAME - 1);
        genres[*genreCount][MAX_NAME - 1] = '\0';
        return (*genreCount)++;
    }
    return 0;
}

int countCsvData(const char *filename, char genres[][MAX_NAME], int *genreCount) {
    FILE *fp = fopen(filename, "r");
    if (!fp) {
        return -1;
    }

    char line[MAX_LINE];
    int musicCount = 0;
    *genreCount = 0;

    if (!fgets(line, sizeof(line), fp)) {
        fclose(fp);
        return 0;
    }

    while (fgets(line, sizeof(line), fp)) {
        trimNewline(line);
        if (strlen(line) == 0) continue;

        char *title  = strtok(line, ",");
        char *artist = strtok(NULL, ",");
        char *genre  = strtok(NULL, ",");

        if (title && artist && genre) {
            getOrAddGenre(genres, genreCount, genre);
            musicCount++;
        }
    }

    fclose(fp);
    return musicCount;
}

int loadEdgesMatrix(const char *filename, pGraphMatrix g, char genres[][MAX_NAME], int *genreCount, int totalMusics) {
    FILE *fp = fopen(filename, "r");
    if (!fp) return 0;

    char line[MAX_LINE];
    int musicId = 0;

    fgets(line, sizeof(line), fp);

    while (fgets(line, sizeof(line), fp) && musicId < totalMusics) {
        trimNewline(line);
        if (strlen(line) == 0) continue;

        char *title  = strtok(line, ",");
        char *artist = strtok(NULL, ",");
        char *genre  = strtok(NULL, ",");

        if (title && artist && genre) {
            int gIdx = getOrAddGenre(genres, genreCount, genre);
            int genreVertex = totalMusics + gIdx;

            inputEdgeDigraphMatrix(g, genreVertex, musicId);
            inputEdgeDigraphMatrix(g, musicId, genreVertex);
            musicId++;
        }
    }

    fclose(fp);
    return musicId;
}

double elapsedMs(clock_t start, clock_t end) {
    return ((double)(end - start) * 1000.0) / CLOCKS_PER_SEC;
}

int main() {
    const char *csvFile = "musicas.csv";
    static char genres[MAX_GENRES][MAX_NAME];
    int genreCount = 0;

    printf("=== BENCHMARK DE ESCALA: MATRIZ vs LISTA ===\n");
    printf("Lendo '%s'...\n", csvFile);

    int totalMusics = countCsvData(csvFile, genres, &genreCount);
    if (totalMusics <= 0) {
        printf("Erro ao abrir ou ler '%s'. Verifique se o arquivo existe.\n", csvFile);
        return 1;
    }

    int totalVertices = totalMusics + genreCount;
    printf("Musicas encontradas: %d\n", totalMusics);
    printf("Generos unicos:      %d\n", genreCount);
    printf("Total de vertices:   %d\n\n", totalVertices);

    double matrixMemMB = ((double)totalVertices * (double)totalVertices * sizeof(int)) / (1024.0 * 1024.0);
    printf("[MATRIZ] Memoria estimada da matriz adj: %.2f MB\n", matrixMemMB);

    if (matrixMemMB > 2048.0) {
        printf("[AVISO] Matriz ultrapassa 2 GB! Reduza o CSV antes de rodar a Matriz.\n");
        return 1;
    }

    ///benchmark
    clock_t t0, t1;

    t0 = clock();
    pGraphMatrix gMat = createGraphMatrix(totalVertices);
    loadEdgesMatrix(csvFile, gMat, genres, &genreCount, totalMusics);
    t1 = clock();
    printf("[MATRIZ] Tempo de criacao + carregamento: %.3f ms\n", elapsedMs(t0, t1));

    t0 = clock();
    int popular = mostPopularMatrix(gMat, totalMusics);
    t1 = clock();
    printf("[MATRIZ] mostPopularMatrix (id=%d):        %.3f ms\n", popular, elapsedMs(t0, t1));

    t0 = clock();
    int outSize = 0;
    int *recs = recomendationsMatrix(gMat, 0, &outSize);
    t1 = clock();
    printf("[MATRIZ] recomendationsMatrix (%d recs):   %.3f ms\n", outSize, elapsedMs(t0, t1));
    free(recs);

    t0 = clock();
    int *father = breadthFirstSearch(gMat, 0);
    t1 = clock();
    printf("[MATRIZ] breadthFirstSearch (origem=0):   %.3f ms\n", elapsedMs(t0, t1));
    free(father);

    destructGraphMatrix(gMat);

    // ---------------------------------------------------------
    // BENCHMARK: LISTA DE ADJACENCIA (para usar depois)
    // ---------------------------------------------------------
    /*
    printf("\n");
    t0 = clock();
    pGraphList gList = createGraphList(totalVertices);
    loadEdgesList(csvFile, gList, genres, &genreCount, totalMusics);
    t1 = clock();
    printf("[LISTA]  Tempo de criacao + carregamento: %.3f ms\n", elapsedMs(t0, t1));

    t0 = clock();
    int popularList = mostPopularList(gList, totalMusics);
    t1 = clock();
    printf("[LISTA]  mostPopularList (id=%d):          %.3f ms\n", popularList, elapsedMs(t0, t1));

    t0 = clock();
    int outSizeList = 0;
    int *recsList = recomendationsList(gList, 0, &outSizeList);
    t1 = clock();
    printf("[LISTA]  recomendationsList (%d recs):     %.3f ms\n", outSizeList, elapsedMs(t0, t1));
    free(recsList);

    t0 = clock();
    int *fatherList = breadthFirstSearchList(gList, 0);
    t1 = clock();
    printf("[LISTA]  breadthFirstSearchList (orig=0): %.3f ms\n", elapsedMs(t0, t1));
    free(fatherList);

    destructGraphList(gList);


    printf("\nBenchmark finalizado.\n");
    return 0;
}

*/
