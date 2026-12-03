
#include "battery.h"

int total_cycles;
int mode;
float voltage_rate;
float current_rate;
float temp_rate;
float fan_rate;

int main()
{
    Battery b;
    b.voltage=48.5;
    b.current=10.0;
    b.temperature=30.0;
    b.soc=80.0;
    b.capacity=50.0;
    b.previous_temp=30.0;

    printf("----------------------------------------\n");
    printf("       SMART EV BATTERY MANAGEMENT\n");
    printf("----------------------------------------\n");

    printf("1. Manual Sensor Mode\n");
    printf("2. Automatic Simulation Mode\n");
    printf("Enter choice: ");

    if(scanf("%d",&mode)!=1||(mode!=1&&mode!=2))
    {
        printf("Invalid mode\n");
        return 1;
    }

    if(mode==2)
    {
        printf("Enter Voltage Decrease per Cycle: ");
        if(scanf("%f",&voltage_rate)!=1||voltage_rate<0)
            return 1;

        printf("Enter Current Increase per Cycle: ");
        if(scanf("%f",&current_rate)!=1||current_rate<0)
            return 1;

        printf("Enter Temperature Increase per Cycle: ");
        if(scanf("%f",&temp_rate)!=1||temp_rate<0)
            return 1;

        printf("Enter Fan Cooling Rate per Cycle: ");
        if(scanf("%f",&fan_rate)!=1||fan_rate<0)
            return 1;
    }

    printf("Enter number of sensor readings: ");

    if(scanf("%d",&total_cycles)!=1||total_cycles<=0)
    {
        printf("Invalid number of readings\n");
        return 1;
    }

    pthread_t t1,t2;

    pthread_mutex_init(&lock,NULL);
    pthread_cond_init(&cond,NULL);

    pthread_create(&t1,NULL,sensor_thread,&b);
    pthread_create(&t2,NULL,fault_thread,&b);

    pthread_join(t1,NULL);
    pthread_join(t2,NULL);

    display(&b);

    pthread_cond_destroy(&cond);
    pthread_mutex_destroy(&lock);

    return 0;
}
