#include "FunktionListaOvning7.h"
static int sist = 0;
static int betjanad = 0;

int ta_lapp(void) {
    return ++sist;
}

int betjana_kund(void) {
    if (betjanad == sist)
        return -1;        // inga kunder kvar i kön
    else
        return ++betjanad; // betjäna nästa kund
}

void init_kund(void) {
    sist = 0;
    betjanad = 0;
}

int betjanas(void) {
    return betjanad;
}
