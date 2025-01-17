#include "Arduino.h"
#define FR23_MAIN_CPP
#include "FR23_Main.h"

void FR23_Main_sc24_init() {
  pinMode(SC24_STB_PIN, OUTPUT);
}

void FR23_Main_clock_sync() {
  BM_change[X] = BM_prev[X] - BM[X];
  BM_change[Y] = BM_prev[Y] - BM[Y];
  BM_change[Z] = BM_prev[Z] - BM[Z];

  if (abs(BM_change[X]) > LEVEL_OF_SENSITIVITY || abs(BM_change[Y]) > LEVEL_OF_SENSITIVITY || abs(BM_change[Z]) > LEVEL_OF_SENSITIVITY) {

    if(!filed_change_flag_1)
    {
      filed_change_flag_1 =true;
    }else
    {
      filed_change_flag_2 = true;
    }
  
  } 

  if(filed_change_flag_1)
  {
    
          flag_1_count++;
    

    if(filed_change_flag_2)
    {
            flag_1_count=0;
      filed_change_flag_2 =false;
      filed_change_flag_1=false;
      digitalWrite(SC24_STB_PIN,LOW);
    }



    if(flag_1_count>10)
    {
      digitalWrite(SC24_STB_PIN,HIGH);
    
    }


    if(flag_1_count>25)
    {
 
      digitalWrite(SC24_STB_PIN,LOW);
      flag_1_count=0;
      filed_change_flag_1 =false;
       filed_change_flag_2 =false;
    }

    

  }
 
 
  FR2023_BM1422_update_prev_BM();
  FR2023_BM1422_plot(BM);
}