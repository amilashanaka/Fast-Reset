
#define FR23_SERIAL_CPP

#include "FR23_Serial.h"

void FR23_Serial_init(void)
{
    (void)Serial.begin(SYSTEM_BAUDRATE);
    while (!Serial) {
    }

}