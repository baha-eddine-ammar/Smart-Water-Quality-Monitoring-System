#ifndef SENSORS_H
#define SENSORS_H

#include <stdint.h>

void Sensors_Init(void);
float Read_pH(void);
float Read_Turbidity(void);
float Read_Temperature(void);
float Read_DO(void);

#endif
