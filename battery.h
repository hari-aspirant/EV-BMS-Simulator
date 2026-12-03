
#ifndef BATTERY_H
#define BATTERY_H

#include<stdio.h>
#include<stdlib.h>
#include<pthread.h>

typedef struct
{
    float voltage;
    float current;
    float temperature;
    float soc;
    float capacity;
    float previous_temp;
    float predicted_temp;
    float runtime;
    int fan;
    int fault;
    int protection;
}Battery;

extern pthread_mutex_t lock;
extern pthread_cond_t cond;
extern int turn;
extern int total_cycles;
extern int mode;

extern float voltage_rate;
extern float current_rate;
extern float temp_rate;
extern float fan_rate;

void update_sensor(Battery *b);
void calculate_soc(Battery *b,float time);
void calculate_runtime(Battery *b);
void predict_temperature(Battery *b);
void control_cooling(Battery *b);
void check_fault(Battery *b);
void log_data(Battery *b,int cycle);
void display_log(Battery *b,int cycle);
void display(Battery *b);

void *sensor_thread(void *arg);
void *fault_thread(void *arg);

#endif
