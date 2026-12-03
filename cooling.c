
#include "battery.h"

void predict_temperature(Battery *b)
{
    if(b->previous_temp==0)
    {
        b->predicted_temp=b->temperature;
    }
    else
    {
        float rise=b->temperature-b->previous_temp;
        b->predicted_temp=b->temperature+rise;
    }

    b->previous_temp=b->temperature;
}

void control_cooling(Battery *b)
{
    if(b->fault==1)
    {
        b->fan=0;
        return;
    }

    if(b->temperature>=40||b->predicted_temp>=55)
    {
        b->fan=1;
    }
    else if(b->temperature<=35&&b->predicted_temp<55)
    {
        b->fan=0;
    }
}
