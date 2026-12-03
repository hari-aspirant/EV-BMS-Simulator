
#include "battery.h"

pthread_mutex_t lock;
pthread_cond_t cond;
int turn=0;

void *sensor_thread(void *arg)
{
    Battery *b=(Battery *)arg;

    for(int i=0;i<total_cycles;i++)
    {
        pthread_mutex_lock(&lock);

        while(turn!=0)
            pthread_cond_wait(&cond,&lock);

        if(b->protection==1)
        {
            pthread_mutex_unlock(&lock);
            break;
        }

        printf("\n---------- CYCLE %d ----------\n",i+1);

        update_sensor(b);
        calculate_soc(b,1.0);
        calculate_runtime(b);
        predict_temperature(b);

        turn=1;

        pthread_cond_signal(&cond);
        pthread_mutex_unlock(&lock);
    }

    return NULL;
}

void *fault_thread(void *arg)
{
    Battery *b=(Battery *)arg;

    for(int i=0;i<total_cycles;i++)
    {
        pthread_mutex_lock(&lock);

        while(turn!=1)
            pthread_cond_wait(&cond,&lock);

        check_fault(b);

        if(b->protection==1)
            b->runtime=0;

        control_cooling(b);
        log_data(b,i+1);
        display_log(b,i+1);
        turn=0;

        pthread_cond_signal(&cond);
        pthread_mutex_unlock(&lock);

        if(b->protection==1)
            break;
    }

    return NULL;
}
