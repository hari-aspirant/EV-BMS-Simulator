
#include "battery.h"

void update_sensor(Battery *b)
{
    if(mode==1)
    {
        printf("\nEnter Voltage: ");
        scanf("%f",&b->voltage);

        printf("Enter Current: ");
        scanf("%f",&b->current);

        printf("Enter Temperature: ");
        scanf("%f",&b->temperature);
    }
    else
    {
        b->voltage-=voltage_rate;
        b->current+=current_rate;

        if(b->fan==1)
            b->temperature+=temp_rate-fan_rate;
        else
            b->temperature+=temp_rate;
    }
}
