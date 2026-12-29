#ifndef MUSICPLAYER_H_INCLUDED
#define MUSICPLAYER_H_INCLUDED

#include "MatrixAdjacencyGraph.h"

typedef struct Music{
    int id;
    int genderID;
    char title[50];
    char artist[50];
    char audioFile[100];
}Music;

int initPlayer();

void closePlayer();

void playMusic(const Music *m);

void stopMusic();

int getNextRecommendation(pGraphMatrix g, int currentId, const Music catalog[], int totalMusics);

int getNextRecommendationNoBubble(pGraphMatrix g, int currentMusicID, int *history, int historySize, int totalMusics);
#endif // MUSICPLAYER_H_INCLUDED
