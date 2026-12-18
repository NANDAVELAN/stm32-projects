#include <stdint.h>



int main(void)
{
	    volatile uint32_t *rcc   = (uint32_t *)0x40023830; // RCC_AHB1ENR//pclk
		volatile uint32_t *registermode = (uint32_t *)0x40020800; // GPIOC_MODER

		volatile uint32_t *idr   = (uint32_t *)0x40020810; // GPIOC_IDR//in_reg
		volatile uint32_t *odr   = (uint32_t *)0x40020014; // GPIOA_ODR//out_reg
		volatile uint32_t *amoder= (uint32_t *)0x40020000; // GPIOA_MODER//mode_reg

		    // Enable GPIOA and GPIOC clock
		    *rcc |= (1 << 0);   // GPIOA
		    *rcc |= (1 << 2);   // GPIOC

		    // PA5 as output (LED)
		    *amoder &= ~(3 << 10);   // clear bits 1:0
		    *amoder|=  (1 << 10);

		    // PC13 as input (Button)
		    *registermode &= ~(3 << 26);   // clear bits for pin13

		    while(1)
		    {
		        if(((*idr >> 13) & 1) == 0)   // button pressed (active low)
		        {
		            *odr |= (1 << 5);         // LED ON
		        }
		        else
		        {
		            *odr &= ~(1 << 5);        // LED OFF
		        }
		    }

}
