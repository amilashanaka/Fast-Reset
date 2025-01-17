#define FR23_BM1422AGMV_CPP

#include "FR23_BM1422AGMV.h"

BM1422AGMV bm1422(BM1422AGMV_ADDR_LOW);

void FR2023_BM1422_init(void) {
  int status;

  Wire.begin();

  status = bm1422.init();
  if (status == BM1422AGMV_OK) {
    (void)bm1422.start();
  }
}

int FR2023_BM1422_read(float32 *reading, uint8_t offset_flag) {

  bm1422.start();
  int status;
  status = bm1422.get_val(reading);

  if(offset_flag)
  {
    FR2023_BM1422_set_Off_set(reading,BM_offset);
  }else
  {
    BM_offset[X] = reading[X];
    BM_offset[Y] = reading[Y];
    BM_offset[Z] = reading[Z];
  }

  return status;
}

void FR2023_BM1422_print(float32 *reading) {

  Serial.print("X :");
  Serial.print(reading[X], 3);
   Serial.print(",");
  Serial.print("Y :");
  Serial.print(reading[Y], 3);
   Serial.print(",");
  Serial.print("Z :");
  Serial.print(reading[Z], 3);
  Serial.print("                           \n");
}


void FR2023_BM1422_plot(float32 *reading) {

  Serial.print("X:");
  Serial.print(reading[X]);
   Serial.print(",");
  Serial.print("Y:");
  Serial.print(reading[Y]);
   Serial.print(",");
  Serial.print("Z:");
 Serial.print(reading[Z]);
   Serial.print("\n");
}

void FR2023_BM1422_set_Off_set(float32 *reading, float32 *off_set) {
  reading[X] = reading[X] - off_set[X];
  reading[Y] = reading[Y] - off_set[Y];
  reading[Z] = reading[Z] - off_set[Z];
}


void FR2023_BM1422_filter(float32 *old_filed, int flag_offset) {
  float32 new_fild[3];
  float fact = 0.3;

  FR2023_BM1422_read(new_fild, flag_offset);

  old_filed[X] = old_filed[X] * (1 - fact) + new_fild[X] * fact;
  old_filed[Y] = old_filed[Y] * (1 - fact) + new_fild[Y] * fact;
  old_filed[Z] = old_filed[Z] * (1 - fact) + new_fild[Z] * fact;
}


void FR2023_BM1422_update_prev_BM() {
  BM_prev[X] = BM[X];
  BM_prev[Y] = BM[Y];
  BM_prev[Z] = BM[Z];
 
}
