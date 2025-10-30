/*
 Example STM32 main.c structure (HAL-based).
 Replace peripheral init code using STM32CubeMX/STM32CubeIDE generated init code.
*/
#include "stm32f1xx_hal.h"
#include <stdio.h>
#include "sensors.h"
#include <string.h>

UART_HandleTypeDef huart2;

void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_USART2_UART_Init(void);

int main(void){
    HAL_Init();
    SystemClock_Config();
    MX_GPIO_Init();
    MX_USART2_UART_Init();

    Sensors_Init();

    char msg[200];
    while(1){
        float pH = Read_pH();
        float turb = Read_Turbidity();
        float temp = Read_Temperature();
        float dox = Read_DO();

        // create JSON payload
        int len = snprintf(msg, sizeof(msg),
            "{"pH":%.2f,"turbidity":%.2f,"temp":%.2f,"do":%.2f}\r\n",
            pH, turb, temp, dox);

        // send to UART connected to ESP module
        HAL_UART_Transmit(&huart2, (uint8_t*)msg, len, HAL_MAX_DELAY);

        // wait 2s between measurements
        HAL_Delay(2000);
    }
}

/* Minimal UART init for example */
static void MX_USART2_UART_Init(void)
{
  huart2.Instance = USART2;
  huart2.Init.BaudRate = 115200;
  huart2.Init.WordLength = UART_WORDLENGTH_8B;
  huart2.Init.StopBits = UART_STOPBITS_1;
  huart2.Init.Parity = UART_PARITY_NONE;
  huart2.Init.Mode = UART_MODE_TX_RX;
  huart2.Init.HwFlowCtl = UART_HWCONTROL_NONE;
  huart2.Init.OverSampling = UART_OVERSAMPLING_16;
  HAL_UART_Init(&huart2);
}

/* Placeholder - add generated system and GPIO code */
void SystemClock_Config(void){}
static void MX_GPIO_Init(void){}
