

#ifndef FR23_BM1422AGMV_H
#define FR23_BM1422AGMV_H


#include  "FR23_Main.h"
#include "BM1422AGMV.h"



#define BM_FILTER_COEFFICIENTS 0.3

#ifdef FR23_BM1422AGMV_CPP
float32 BM[3] = {0, 0, 0};
float32 BM_offset[3] = {0, 0, 0};
float32 BM_prev[3] = {0, 0, 0};
float32 BM_change[3] = {0, 0, 0};
#else

extern float32 BM[3];
extern float32 BM_offset[3];
extern float32 BM_prev[3];
extern float32 BM_change[3];
#endif



void FR2023_BM1422_init(void); // Initialize sensor 
int FR2023_BM1422_read(float32 *reading, uint8_t offset_flag);
void FR2023_BM1422_print(float32 *reading);
void FR2023_BM1422_plot(float32 *reading);
void FR2023_BM1422_set_Off_set(float32 *reading, float32 *off_set);
void FR2023_BM1422_filter(float32 *old_filed,  int flag_offset);
void FR2023_BM1422_update_prev_BM();
#endif