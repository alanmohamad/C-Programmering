#include "FunktionListaUppgift7.h"

static int    sparadTimme  = 0;
static int    sparadMinut  = 0;
static double sparadTemp   = 0.0;

int observation(int timmar, int minuter, double temperatur)
{
    
    if (timmar < 0 || timmar > 24)       return 0;
    if (minuter < 0 || minuter > 60)     return 0;
    if (temperatur < -90 || temperatur > 100) return 0;

    sparadTimme = timmar;
    sparadMinut = minuter;
    sparadTemp  = temperatur;
    return 1;
}

double aktuell_temp(void) { return sparadTemp;  }
int    obs_tim(void)      { return sparadTimme; }
int    obs_min(void)      { return sparadMinut; }