
#include "battery.h"

void check_fault(Battery *b)
{
    if(b->fault==1)
        return;

    if(b->voltage>54.6)
    {
        b->fault=1;
        printf("FAULT: Overvoltage\n");
    }
    else if(b->voltage<40)
    {
        b->fault=1;
        printf("FAULT: Undervoltage\n");
    }
    else if(b->current>50)
    {
        b->fault=1;
        printf("FAULT: Overcurrent\n");
    }
    else if(b->temperature>60)
    {
        b->fault=1;
        printf("FAULT: Overheating\n");
    }
    else if(b->temperature>=55)
    {
        printf("CRITICAL: Battery temperature is high\n");
    }
    else if(b->predicted_temp>=55)
    {
        printf("WARNING: Possible overheating detected\n");
    }

    if(b->fault==1)
    {
        b->protection=1;
        printf("BATTERY PROTECTION ACTIVATED\n");
        printf("LOAD DISCONNECTED\n");
    }
}
