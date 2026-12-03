
#include "battery.h"

void display(Battery *b)
{
    printf("\n--------------------------------------\n");
    printf("          FINAL BATTERY REPORT");
    printf("\n--------------------------------------\n");

    printf("Battery Voltage  : %.2f V\n",b->voltage);
    printf("Battery Current  : %.2f A\n",b->current);
    printf("Temperature      : %.2f C\n",b->temperature);
    printf("Predicted Temp   : %.2f C\n",b->predicted_temp);
    printf("Battery SOC      : %.2f %%\n",b->soc);
    printf("Battery Capacity : %.2f Ah\n",b->capacity);
    printf("Remaining Runtime: %.2f Hours\n",b->runtime);

    printf("Cooling Fan      : %s\n",b->fan?"ON":"OFF");

    if(b->fault==1)
    {
        printf("Battery Status   : FAULT DETECTED\n");
        printf("Protection       : ACTIVATED\n");
        printf("Load Status      : DISCONNECTED\n");
    }
    else
    {
        printf("Battery Status   : NORMAL\n");
        printf("Protection       : INACTIVE\n");
        printf("Load Status      : CONNECTED\n");
    }

    printf("\n--------------------------------------\n");
    printf("        SIMULATION COMPLETED");
    printf("\n--------------------------------------\n");
}
