#include "HardwareSerial.h"
#include "Arduino.h"
#define FR23_MAIN_CPP
#include "FR23_Main.h"

int filed_ok_value = 0;
int sensorPin = A0;  // select the input pin for the potentiometer

void FR23_Main_sc24_init() {
  pinMode(SC24_STB_PIN, OUTPUT);
}

void FR23_Main_clock_sync() {
  BM_change[X] = BM_prev[X] - BM[X];
  BM_change[Y] = BM_prev[Y] - BM[Y];
  BM_change[Z] = BM_prev[Z] - BM[Z];


  filed_ok_value = analogRead(sensorPin);
   Serial.print("X :");
  Serial.println(filed_ok_value);
  if (filed_ok_value <820) {
    filed_ok_flag = true;
  } else {
    filed_ok_flag = false;
  }





  if (abs(BM_change[X]) > LEVEL_OF_SENSITIVITY || abs(BM_change[Y]) > LEVEL_OF_SENSITIVITY || abs(BM_change[Z]) > LEVEL_OF_SENSITIVITY) {

    if (!filed_change_flag_1) {
      filed_change_flag_1 = true;
    }
  }

  if (filed_change_flag_1) {

    if (!filed_ok_flag) {
      flag_1_count++;

      if (flag_1_count > FILED_CHANGE_TIME_START) {
        digitalWrite(SC24_STB_PIN, HIGH);

        flag_1_count = 0;
        filed_change_flag_1 = false;
        filed_change_flag_2 = true;
      }
    }
  }


  if (filed_change_flag_2) {
    flag_2_count++;
  }

  if (flag_2_count > 5) {
    digitalWrite(SC24_STB_PIN, LOW);
    flag_2_count = 0;
    filed_change_flag_2 = false;
    filed_change_flag_1 = false;
    flag_1_count = 0;
  }

  if (filed_ok_flag) {
    FR2023_BM1422_update_prev_BM();
  }

  //FR2023_BM1422_plot(BM);
}