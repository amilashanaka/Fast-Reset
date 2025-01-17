#include "FR23_Main.h"
#include "FR23_Serial.h"
#include "FR23_BM1422AGMV.h"
#include <TimerOne.h>

void setup() {

  FR23_Serial_init();
  FR23_Main_sc24_init();
  FR2023_BM1422_init();
  Timer1.initialize(100000);                     // 100ms loop Set the timer period in microseconds
  Timer1.attachInterrupt(FR23_Main_clock_sync);  // Attach the loop function to the
  FR2023_BM1422_update_prev_BM();                // Update status
}

void loop() {

  // if (BM_offset[X] == 0) {

  //   Serial.println(BM_offset[X]);

  //   FR2023_BM1422_filter(BM, 0);
  // } else {

  //   FR2023_BM1422_filter(BM, 1);1
  // }



   FR2023_BM1422_filter(BM, 0);
}
