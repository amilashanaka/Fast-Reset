#ifndef FR23_MAIN_H
#define FR23_MAIN_H

#define FIRMWAREVERSION "1.00"

#define X 0
#define Y 1
#define Z 2
#define LEVEL_OF_SENSITIVITY 2
#define FILED_CHANGE_TIME_START 20
#define FILED_CHANGE_TIME_END 30
#define SC24_STB_PIN 7
#include <Arduino.h>
#include <HardwareSerial.h>
#include <Wire.h>
#include <stdint.h>
#include "FR23_BM1422AGMV.h"

#ifdef FR23_MAIN_CPP
int filed_change_conter = 0;
int filed_change_flag_1 = 0;
int filed_change_flag_2 = 0;
int flag_1_count = 0;
int flag_2_count = 0;
int filed_ok_flag=0;

#else

extern int filed_change_conter;
extern int filed_change_flag_1;
extern int filed_change_flag_2;
extern int flag_1_count;
extern int flag_2_count;
extern int filed_ok_flag;

#endif


void FR23_Main_clock_sync();
void  FR23_Main_sc24_init();
#endif