/*
 * 005button_interrupt.c
 *
 *  Created on: Dec 16, 2025
 *      Author: abdus
 */


#include "stm32f407xx_gpio_driver.h"
#include <string.h>

void delay(void)
{
    for (int i = 0; i < 500000; i++);
}


int main(void)
{
    GPIO_Handle_t GpioLed;
    memset(&GpioLed, 0, sizeof(GpioLed));
    GpioLed.pGPIOx = GPIOD;
    GpioLed.GPIO_PinConfig.GPIO_PinNumber = GPIO_PIN_NO_12;
    GpioLed.GPIO_PinConfig.GPIO_PinMode = GPIO_MODE_OUT;
    GpioLed.GPIO_PinConfig.GPIO_PinSpeed = GPIO_SPEED_FAST;
    GpioLed.GPIO_PinConfig.GPIO_PinOPType = GPIO_OP_TYPE_PP;
    GpioLed.GPIO_PinConfig.GPIO_PinPuPdControl = GPIO_NO_PUPD;
    
    GPIO_Handle_t GpioBtn;
    memset(&GpioBtn, 0, sizeof(GpioBtn));
    GpioBtn.pGPIOx = GPIOA;
    GpioBtn.GPIO_PinConfig.GPIO_PinNumber = GPIO_PIN_NO_0;
    GpioBtn.GPIO_PinConfig.GPIO_PinMode = GPIO_MODE_IT_FT;
    GpioBtn.GPIO_PinConfig.GPIO_PinSpeed = GPIO_SPEED_HIGH;
    GpioBtn.GPIO_PinConfig.GPIO_PinPuPdControl = GPIO_PIN_PD;


    GPIO_PeriClockControl(GpioLed.pGPIOx, ENABLE);
    GPIO_PeriClockControl(GpioBtn.pGPIOx, ENABLE);

    GPIO_Init(&GpioLed);
    GPIO_Init(&GpioBtn);

    GPIO_IRQPriorityConfig(IRQ_NO_EXTI0, NVIC_IRQ_PRIO15);
    GPIO_IRQInterruptConfig(IRQ_NO_EXTI0, ENABLE);

    while(1);

    return 0;
}

void EXTI0_IRQHandler(void)
{
    GPIO_IRQHandling(GPIO_PIN_NO_0);
    GPIO_ToggleOutputPin(GPIOD, GPIO_PIN_NO_12);
    //delay();
}
