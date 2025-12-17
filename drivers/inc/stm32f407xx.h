/*
 * stm32f407xx.h
 *
 *  Created on: Dec 12, 2025
 *      Author: abdus
 */

#ifndef INC_STM32F407XX_H_
#define INC_STM32F407XX_H_

#include <stdint.h>

/* --------------------- START: Processor Specific Details ---------------------*/
/*
 * ARM Cortex Mx processor NVIC ISERx register addresses
 */

#define NVIC_ISER0				((volatile uint32_t *) 0xE000E100)
#define NVIC_ISER1				((volatile uint32_t *) 0xE000E104)
#define NVIC_ISER2				((volatile uint32_t *) 0xE000E108)
#define NVIC_ISER3				((volatile uint32_t *) 0xE000E10C)


#define NVIC_ICER0				((volatile uint32_t *) 0xE000E180)
#define NVIC_ICER1				((volatile uint32_t *) 0xE000E184)
#define NVIC_ICER2				((volatile uint32_t *) 0xE000E188)
#define NVIC_ICER3				((volatile uint32_t *) 0xE000E18C)

#define NVIC_PR_BASEADDR		((volatile uint32_t *) 0xE000E400)

#define NO_PR_BITS_IMPLEMENTED	4
/* --------------------- END: Processor Specific Details ---------------------*/


/*
 * Base addresses of Flash and SRAM memories
 */

#define FLASH_BASEADDR			0x08000000U	//
#define SRAM1_BASEADDR			0x20000000U // 112KB
#define SRAM2_BASEADDR			0x2001C000U
#define ROM						0x1FFF0000U
#define SRAM					SRAM1_BASEADDR

/*
 * Base addresses of peripheral busses
 */

#define PERIPH_BASEADDR			0x4000000U
#define APB1PERIPH_BASEADDR		PERIPH_BASEADDR
#define APB2PERIPH_BASEADDR		0x40010000U
#define AHB1PERIPH_BASEADDR		0x40020000U
#define AHB2PERIPH_BASEADDR		0x50000000U


/*
 * Base addresses of peripherals which are hanging on AHB1 bus
 */

#define GPIOA_BASEADDR			(AHB1PERIPH_BASEADDR + 0x0000U)
#define GPIOB_BASEADDR			(AHB1PERIPH_BASEADDR + 0x0400U)
#define GPIOC_BASEADDR			(AHB1PERIPH_BASEADDR + 0x0800U)
#define GPIOD_BASEADDR			(AHB1PERIPH_BASEADDR + 0x0C00U)
#define GPIOE_BASEADDR			(AHB1PERIPH_BASEADDR + 0x1000U)
#define GPIOF_BASEADDR			(AHB1PERIPH_BASEADDR + 0x1400U)
#define GPIOG_BASEADDR			(AHB1PERIPH_BASEADDR + 0x1800U)
#define GPIOH_BASEADDR			(AHB1PERIPH_BASEADDR + 0x1C00U)
#define GPIOI_BASEADDR			(AHB1PERIPH_BASEADDR + 0x2000U)
//#define GPIOJ_BASEADDR			(AHB1PERIPH_BASEADDR + 0x2400U)
//#define GPIOK_BASEADDR			(AHB1PERIPH_BASEADDR + 0x2800U)
#define RCC_BASEADDR			(AHB1PERIPH_BASEADDR + 0x3800U)

/*
 * Base addresses of peripherals which are hanging on APB1 bus
 */

#define I2C1_BASEADDR			(APB1PERIPH_BASEADDR + 0x5400U)
#define I2C2_BASEADDR			(APB1PERIPH_BASEADDR + 0x5800U)
#define I2C3_BASEADDR			(APB1PERIPH_BASEADDR + 0x5C00U)
#define SPI2_BASEADDR			(APB1PERIPH_BASEADDR + 0x3800U)
#define SPI3_BASEADDR			(APB1PERIPH_BASEADDR + 0x3C00U)
#define USART2_BASEADDR			(APB1PERIPH_BASEADDR + 0x4400U)
#define USART3_BASEADDR			(APB1PERIPH_BASEADDR + 0x4800U)
#define UART4_BASEADDR			(APB1PERIPH_BASEADDR + 0x4C00U)
#define UART5_BASEADDR			(APB1PERIPH_BASEADDR + 0x5000U)

/*
 * Base addresses of peripherals which are hanging on APB2 bus
 */

#define SPI1_BASEADDR			(APB2PERIPH_BASEADDR + 0x3000U)
#define USART1_BASEADDR			(APB2PERIPH_BASEADDR + 0x1000U)
#define USART6_BASEADDR			(APB2PERIPH_BASEADDR + 0x1400U)
#define EXTI_BASEADDR			(APB2PERIPH_BASEADDR + 0x3C00U)
#define SYSCFG_BASEADDR			(APB2PERIPH_BASEADDR + 0x3800U)


/* --------------------- Peripheral register definition structures --------------------- */

typedef struct
{
	volatile uint32_t MODER;		/* Port mode (input, output, AF, analog)*/
	volatile uint32_t OTYPER;		/* Port output type (push/pull, open-drain)*/
	volatile uint32_t OSPEEDR;		/* Port speed (Low, medium, high, very high)*/
	volatile uint32_t PUPDR;		/* Pull up/down register (none, pull up, pull down, reserved)*/
	volatile uint32_t IDR;			/* Port input data register */
	volatile uint32_t ODR;			/* Output data register */
	volatile uint32_t BSRR;			/* Bit set/reset register (set or reset ODR registers) */
	volatile uint32_t LCKR;			/* Port config lock register (Used to lock config of port bits) */
	volatile uint32_t AFR[2];		/* Alternate function low/high (AF[0]: low, AF[1] high) */

} GPIO_RegDef_t;

typedef struct
{
	volatile uint32_t CR;
	volatile uint32_t PLLCFGR;
	volatile uint32_t CFGR;
	volatile uint32_t CIR;
	volatile uint32_t AHB1RSTR;
	volatile uint32_t AHB2RSTR;
	volatile uint32_t AHB3RSTR;
	volatile uint32_t RESERVED0;
	volatile uint32_t APB1RSTR;
	volatile uint32_t APB2RST3;
	volatile uint32_t RESERVED1[2];
	volatile uint32_t AHB1ENR;
	volatile uint32_t AHB2ENR;
	volatile uint32_t AHB3ENR;
	volatile uint32_t RESERVED2;
	volatile uint32_t APB1ENR;
	volatile uint32_t APB2ENR;
	volatile uint32_t RESERVED3[2];
	volatile uint32_t AHB1LPENR;
	volatile uint32_t AHB2LPENR;
	volatile uint32_t AHB3LPENR;
	volatile uint32_t RESERVED4;
	volatile uint32_t APB1LPENR;
	volatile uint32_t APB2LPENR;
	volatile uint32_t RESERVED5[2];
	volatile uint32_t BDCR;
	volatile uint32_t CSR;
	volatile uint32_t RESERVED6[2];
	volatile uint32_t SSCGR;
	volatile uint32_t PLLI2SCFGR;
	volatile uint32_t PLLSAICFGR;
	volatile uint32_t DCKCFGR;
	volatile uint32_t CKGATENR;
	volatile uint32_t DCKCFGR2;
} RCC_RegDef_t;

typedef struct
{
	volatile uint32_t IMR;			// Interrupt mask
	volatile uint32_t EMR;			// Event mask
	volatile uint32_t RTSR;			// Rising edge trigger
	volatile uint32_t FTSR;			// Falling edge trigger
	volatile uint32_t SWIER;		// Software interrupt event register
	volatile uint32_t PR;			// Pending register
} EXTI_RegDef_t;

typedef struct
{
	volatile uint32_t MEMRMP;		// Memory Remap
	volatile uint32_t PMC;			// Peripheral mode config
	volatile uint32_t EXTICR[4];	// Decides which GPIO port should take over the EXTI pine
	volatile uint32_t CMPCR;		// Compensation cell control register


} SYSCFG_RegDef_t;



/*
 * Peripheral definitions (Peripheral base addresses typecasted to xxx_RegDef_t
 */

#define GPIOA	((GPIO_RegDef_t*) GPIOA_BASEADDR)
#define GPIOB	((GPIO_RegDef_t*) GPIOB_BASEADDR)
#define GPIOC	((GPIO_RegDef_t*) GPIOC_BASEADDR)
#define GPIOD	((GPIO_RegDef_t*) GPIOD_BASEADDR)
#define GPIOE	((GPIO_RegDef_t*) GPIOE_BASEADDR)
#define GPIOF	((GPIO_RegDef_t*) GPIOF_BASEADDR)
#define GPIOG	((GPIO_RegDef_t*) GPIOG_BASEADDR)
#define GPIOH	((GPIO_RegDef_t*) GPIOH_BASEADDR)
#define GPIOI	((GPIO_RegDef_t*) GPIOI_BASEADDR)

#define RCC		((RCC_RegDef_t*) RCC_BASEADDR)

#define EXTI	((EXTI_RegDef_t*) EXTI_BASEADDR)

#define SYSCFG	((SYSCFG_RegDef_t*) SYSCFG_BASEADDR)


/* --------------------- PERIPHERAL CLOCK ENABLE MACROS  ---------------------*/

/*
 * Clock enable macros for GPIOx peripherals
 */

#define GPIOA_PCLK_EN() (RCC->AHB1ENR |= (1 << 0))
#define GPIOB_PCLK_EN() (RCC->AHB1ENR |= (1 << 1))
#define GPIOC_PCLK_EN() (RCC->AHB1ENR |= (1 << 2))
#define GPIOD_PCLK_EN() (RCC->AHB1ENR |= (1 << 3))
#define GPIOE_PCLK_EN() (RCC->AHB1ENR |= (1 << 4))
#define GPIOF_PCLK_EN() (RCC->AHB1ENR |= (1 << 5))
#define GPIOG_PCLK_EN() (RCC->AHB1ENR |= (1 << 6))
#define GPIOH_PCLK_EN() (RCC->AHB1ENR |= (1 << 7))
#define GPIOI_PCLK_EN() (RCC->AHB1ENR |= (1 << 8))

/*
 * Clock enable macros for I2Cx peripherals
 */

#define I2C1_PCLK_EN() (RCC->APB2ENR |= (1 << 12))
#define I2C2_PCLK_EN() (RCC->APB1ENR |= (1 << 22))
#define I2C3_PCLK_EN() (RCC->APB1ENR |= (1 << 23))

/*
 * Clock enable macros for SPIx peripherals
 */

#define SPI1_PCLK_EN() (RCC->APB2ENR |= (1 << 12))
#define SPI2_PCLK_EN() (RCC->APB1ENR |= (1 << 14))
#define SPI3_PCLK_EN() (RCC->APB1ENR |= (1 << 15))



/*
 * Clock enable macros for USARTx peripherals
 */
#define USART1_PCLK_EN() (RCC->APB2ENR |= (1 << 4))
#define USART2_PCLK_EN() (RCC->APB1ENR |= (1 << 17))
#define USART3_PCLK_EN() (RCC->APB1ENR |= (1 << 18))
#define UART4_PCLK_EN() (RCC->APB1ENR |= (1 << 19))
#define UART5_PCLK_EN() (RCC->APB1ENR |= (1 << 20))
#define USART6_PCLK_EN() (RCC->APB2ENR |= (1 << 5))

/*
 * Clock enable macros for SYSCFG peripherals
 */
#define SYSCFG_PCLK_EN() (RCC->APB2ENR |= (1 << 14))

/* --------------------- PERIPHERAL CLOCK DISABLE MACROS  ---------------------*/


/*
 * Clock disable macros for GPIOx peripherals
 */

#define GPIOA_PCLK_DI() (RCC->AHB1ENR &= ~(1 << 0))
#define GPIOB_PCLK_DI() (RCC->AHB1ENR &= ~(1 << 1))
#define GPIOC_PCLK_DI() (RCC->AHB1ENR &= ~(1 << 2))
#define GPIOD_PCLK_DI() (RCC->AHB1ENR &= ~(1 << 3))
#define GPIOE_PCLK_DI() (RCC->AHB1ENR &= ~(1 << 4))
#define GPIOF_PCLK_DI() (RCC->AHB1ENR &= ~(1 << 5))
#define GPIOG_PCLK_DI() (RCC->AHB1ENR &= ~(1 << 6))
#define GPIOH_PCLK_DI() (RCC->AHB1ENR &= ~(1 << 7))
#define GPIOI_PCLK_DI() (RCC->AHB1ENR &= ~(1 << 8))

/*
 * Clock disable macros for I2Cx peripherals
 */

#define I2C1_PCLK_DI() (RCC->APB2ENR &= ~(1 << 12))
#define I2C2_PCLK_DI() (RCC->APB1ENR &= ~(1 << 22))
#define I2C3_PCLK_DI() (RCC->APB1ENR &= ~(1 << 23))

/*
 * Clock disable macros for SPIx peripherals
 */

#define SPI1_PCLK_DI() (RCC->APB2ENR &= ~(1 << 12))
#define SPI2_PCLK_DI() (RCC->APB1ENR &= ~(1 << 14))
#define SPI3_PCLK_DI() (RCC->APB1ENR &= ~(1 << 15))

/*
 * Clock disable macros for USARTx peripherals
 */
#define USART1_PCLK_DI() (RCC->APB2ENR &= ~(1 << 4))
#define USART2_PCLK_DI() (RCC->APB1ENR &= ~(1 << 17))
#define USART3_PCLK_DI() (RCC->APB1ENR &= ~(1 << 18))
#define UART4_PCLK_DI()  (RCC->APB1ENR &= ~(1 << 19))
#define UART5_PCLK_DI()  (RCC->APB1ENR &= ~(1 << 20))
#define USART6_PCLK_DI() (RCC->APB2ENR &= ~(1 << 5))

/*
 * Clock disable macros for SYSCFG peripherals
 */
#define SYSCFG_PCLK_DI() (RCC->APB2ENR &= ~(1 << 14))


/* --------------------- PERIPHERAL RESET MACROS  ---------------------*/
#define GPIOA_PCLK_RESET()  do { RCC->AHB1RSTR |=  (1 << 0); RCC->AHB1RSTR &= ~(1 << 0); } while(0)
#define GPIOB_PCLK_RESET()  do { RCC->AHB1RSTR |=  (1 << 1); RCC->AHB1RSTR &= ~(1 << 1); } while(0)
#define GPIOC_PCLK_RESET()  do { RCC->AHB1RSTR |=  (1 << 2); RCC->AHB1RSTR &= ~(1 << 2); } while(0)
#define GPIOD_PCLK_RESET()  do { RCC->AHB1RSTR |=  (1 << 3); RCC->AHB1RSTR &= ~(1 << 3); } while(0)
#define GPIOE_PCLK_RESET()  do { RCC->AHB1RSTR |=  (1 << 4); RCC->AHB1RSTR &= ~(1 << 4); } while(0)
#define GPIOF_PCLK_RESET()  do { RCC->AHB1RSTR |=  (1 << 5); RCC->AHB1RSTR &= ~(1 << 5); } while(0)
#define GPIOG_PCLK_RESET()  do { RCC->AHB1RSTR |=  (1 << 6); RCC->AHB1RSTR &= ~(1 << 6); } while(0)
#define GPIOH_PCLK_RESET()  do { RCC->AHB1RSTR |=  (1 << 7); RCC->AHB1RSTR &= ~(1 << 7); } while(0)
#define GPIOI_PCLK_RESET()  do { RCC->AHB1RSTR |=  (1 << 8); RCC->AHB1RSTR &= ~(1 << 8); } while(0)

/*
 * Returns port code for a given GPIOx base address
 */
#define GPIO_BASEADDR_TO_CODE(x)   (x == GPIOA) ? 0 :\
                                   (x == GPIOB) ? 1 :\
                                   (x == GPIOC) ? 2 :\
                                   (x == GPIOD) ? 3 :\
                                   (x == GPIOE) ? 4 :\
                                   (x == GPIOF) ? 5 :\
                                   (x == GPIOG) ? 6 :\
                                   (x == GPIOH) ? 7 :\
                                   (x == GPIOI) ? 8 : 0

/*
 * IRQ numbers for each EXTI line
 */

 #define IRQ_NO_EXTI0			6
 #define IRQ_NO_EXTI1			7
 #define IRQ_NO_EXTI2			8
 #define IRQ_NO_EXTI3			9
 #define IRQ_NO_EXTI4			10
 #define IRQ_NO_EXTI9_5			11
 #define IRQ_NO_EXT15_10		12

 /*
 * IRQ priority levels
 */
#define NVIC_IRQ_PRIO0          0
#define NVIC_IRQ_PRIO1          1
#define NVIC_IRQ_PRIO2          2
#define NVIC_IRQ_PRIO3          3
#define NVIC_IRQ_PRIO4          4
#define NVIC_IRQ_PRIO5          5
#define NVIC_IRQ_PRIO6          6
#define NVIC_IRQ_PRIO7          7
#define NVIC_IRQ_PRIO8          8
#define NVIC_IRQ_PRIO9          9
#define NVIC_IRQ_PRIO10         10
#define NVIC_IRQ_PRIO11         11
#define NVIC_IRQ_PRIO12         12
#define NVIC_IRQ_PRIO13         13
#define NVIC_IRQ_PRIO14         14
#define NVIC_IRQ_PRIO15         15


/*
 * Generic Macros
 */

#define ENABLE 			1
#define DISABLE 		0
#define SET 			ENABLE
#define RESET			DISABLE
#define GPIO_PIN_SET	SET
#define GPIO_PIN_RESET	RESET


#endif /* INC_STM32F407XX_H_ */
