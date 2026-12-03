
#include "battery.h"

void log_data(Battery *b,int cycle)
{
    FILE *fp;

    if(cycle==1)
        fp=fopen("battery_log.csv","w");
    else
        fp=fopen("battery_log.csv","a");

    if(fp==NULL)
    {
        printf("Error: Unable to open log file\n");
        return;
    }

    if(cycle==1)
    {
        fprintf(fp,"Cycle,Voltage,Current,Temperature,SOC,Predicted_Temp,Runtime,Fan,Fault,Protection\n");
    }

    fprintf(fp,"%d,%.2f,%.2f,%.2f,%.2f,%.2f,%.2f,%d,%d,%d\n",cycle, b->voltage, b->current,b->temperature,
    b->soc, b->predicted_temp, b->runtime, b->fan, b->fault, b->protection);
    fclose(fp);
}

void display_log(Battery *b,int cycle)
{
    printf("\n---------- BATTERY STATUS %d ----------\n",cycle);
    printf("Voltage          : %.2f V\n",b->voltage);
    printf("Current          : %.2f A\n",b->current);
    printf("Temperature      : %.2f C\n",b->temperature);
    printf("SOC              : %.2f %%\n",b->soc);
    printf("Predicted Temp   : %.2f C\n",b->predicted_temp);
    printf("Remaining Runtime: %.2f Hours\n",b->runtime);
    printf("Cooling Fan      : %s\n",b->fan?"ON":"OFF");
    printf("Fault Status     : %s\n",b->fault?"FAULT":"NORMAL");
    printf("Protection       : %s\n",b->protection?"ACTIVE":"INACTIVE");
    printf("--------------------------------------\n");
}
