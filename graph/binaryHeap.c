#include "binaryHeap.h"
#include <stdlib.h>

#define FATHER(i) ((i - 1) / 2)
#define LEFT(i) (2 * i + 1)
#define RIGHT(i) (2 * i + 2)


///LEMBRAR --- TODA VEZ QUE EU DIMINUIR A PRIORIDADE EU DEVO VERIFICAR SE É POSSÍVEL SWAPAR O VALOR COM O PAI, AVÕ OU BISAVÕ.. (I - 1) / 2
    /// SEMPRE QUE EU EXTRAIR O MINIMO EU TENHO QUE TROCAR A POS DELE COM A DO ULTIMO VALOR DO HEAP E DIMINUIR O TAMANHO, DEPOIS TENHO QUE DESCER O NOVO VALOR QUE CHEGOU NA POS 0 COMPARANDO COM FILHOS 2*(I+1) E 2*(I+2)
p_fp createFP(int sizeN){
    p_fp h = malloc(sizeof(FP));
    h->v = malloc(sizeN * sizeof(Item));
    h->index = malloc(sizeN * sizeof(int));
    h->n = 0;
    h->sizeN = sizeN;

    for(int i = 0; i < sizeN; i++){
        h->index[i] = -1;
    }
    return h;
}

void destructFP(p_fp h){
    free(h->v);
    free(h->index);
    free(h);
}

void swapItem(p_fp h, int i, int j){
    h->index[h->v[i].vertex] = j;
    h->index[h->v[j].vertex] = i;

    Item aux = h->v[i];
    h->v[i] = h->v[j];
    h->v[j] = aux;
}

void upHeap(p_fp h, int i){
    while(i > 0 && h->v[FATHER(i)].priority > h->v[i].priority){
        swapItem(h, i, FATHER(i));
        i = FATHER(i);
    }
}

void downHeap(p_fp h, int i){
    int smaller = i;
    int l = LEFT(i);
    int r = RIGHT(i);

    if(l < h->n && h->v[l].priority < h->v[smaller].priority){
        smaller = l;
    }
    if(r < h->n && h->v[r].priority < h->v[smaller].priority){
        smaller = r;
    }
    if(smaller != i){
        swapItem(h, i, smaller);
        downHeap(h, smaller);
    }
}

void inputFP(p_fp h, int vertex, int priority){
    if(h->n >= h->sizeN){
        return;
    }
    int pos = h->n;
    h->v[pos].vertex = vertex;
    h->v[pos].priority = priority;
    h->index[vertex] = pos;
    h->n++;

    upHeap(h, pos);
}

int emptyFP(p_fp h){
    if(h->n == 0){
        return 1;
    }else{
        return 0;
    }
}

int extractMin(p_fp h){
    Item min = h->v[0];
    int vMin = min.vertex;

    swapItem(h, 0, h->n - 1);
    h->n--;

    if(h->n > 0){
        downHeap(h, 0);
    }
    return vMin;
}

int getPriority(p_fp h, int vertex){
    int pos = h->index[vertex];
    if(pos == -1){
        return -1;
    }
    return h->v[pos].priority;
}

void decreasePriority(p_fp h, int vertex, int newPriority){
    int pos = h->index[vertex];
    if(pos == -1){
        return;
    }
    h->v[pos].priority = newPriority;
    upHeap(h, pos);
}
