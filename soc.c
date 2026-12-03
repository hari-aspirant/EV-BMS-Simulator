
#include "battery.h"

void calculate_soc(Battery *b,float time)
{
    if(b->capacity<=0||time<=0)
        return;

    float decrease=(b->current*time)/(b->capacity*3600)*100;

    b->soc-=decrease;

    if(b->soc<0)
        b->soc=0;

    if(b->soc>100)
        b->soc=100;
}

void calculate_runtime(Battery *b)
{
    if(b->current<=0||b->capacity<=0)
    {
        b->runtime=0;
        return;
    }

    b->runtime=(b->capacity*b->soc/100)/b->current;
}
