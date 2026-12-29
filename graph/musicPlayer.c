#define MINIAUDIO_IMPLEMENTATION
#include "miniaudio.h"
#include "musicPlayer.h"
#include <stdio.h>
#include <stdlib.h>

static ma_engine engine;
static ma_sound currentSound;
static int isSoundLoaded = 0;

int initPlayer(){
    if(ma_engine_init(NULL, &engine) == MA_SUCCESS){ ///
        return 1;
    }else{
        return 0;
    }
}

void playMusic(const Music *m){

    stopMusic();
    ma_result result;

    result = ma_sound_init_from_file(&engine, m->audioFile, 0, NULL, NULL, &currentSound);

    if(result != MA_SUCCESS){
        printf("Erro ao carregar!!!\n");
        return;
    }

    ma_sound_start(&currentSound);
    isSoundLoaded = 1;

}

void stopMusic(){

    if(isSoundLoaded){
        ma_sound_uninit(&currentSound);
        isSoundLoaded = 0;
    }
}

void closePlayer(){
    stopMusic();
    ma_engine_uninit(&engine);


}

int getNextRecommendation(pGraphMatrix g, int currentMusicId, const Music catalog[], int totalMusics){
    int qtd = 0;
    int drawIndex;

    int *vet = recomendationsMatrix(g,currentMusicId,&qtd);

    if(qtd == 0){
        free(vet);
        vet = notFriendsMatrix(g,currentMusicId,&qtd);
        if(qtd == 0){
            free(vet);
            return -1;
        }
    }

    int candidates[totalMusics];
    int totalCandidates = 0;

    for(int i = 0; i < qtd; i++){
        if(vet[i] >= 0 && vet[i] < totalMusics){
            candidates[totalCandidates] = vet[i];
            totalCandidates++;
        }
    }

    free(vet);
    if(totalCandidates == 0){
        return -1;
    }

    drawIndex = rand() % totalCandidates;
    return candidates[drawIndex];


}

int getNextRecommendationNoBubble(pGraphMatrix g, int currentMusicID, int *history, int historySize, int totalMusics){
    int qtd = 0;
    int *vet = recomendationsMatrixnoBuble(g, currentMusicID, history, historySize, totalMusics, &qtd);

    if(qtd == 0){
        free(vet);
        return -1 ;
    }

    int drawIndex = rand() % qtd;
    int nextId = vet[drawIndex];
    free(vet);
    return nextId;

}

