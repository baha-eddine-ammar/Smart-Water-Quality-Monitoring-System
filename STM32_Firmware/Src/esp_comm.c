/*
 Example helper showing how you might forward UART lines from STM32
 to an ESP8266 that will POST them to a server. This file is illustrative;
 actual implementation depends on whether you use AT firmware or direct
 Wi-Fi stack on the module.
*/
#include "stm32f1xx_hal.h"
#include <string.h>

extern UART_HandleTypeDef huart2; // STM32<->ESP UART

// If using AT commands: you can send AT+CIPSTART and AT+CIPSEND etc.
// For robust deployments use ESP8266/ESP32 native firmware (e.g., Arduino or ESP-IDF).

void ESP_SendRaw(const char *line){
    // This would send the JSON line to ESP8266 over UART (already done from main)
    HAL_UART_Transmit(&huart2, (uint8_t*)line, strlen(line), HAL_MAX_DELAY);
}
