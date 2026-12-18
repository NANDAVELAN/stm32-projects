	#include <stdint.h>

	//base registers
	# define gpio_base  0x40020000UL
	#define rcc_base  0x40023800UL

	//offsets
	#define rcc_offset  0x30
	#define gpio_offset  0x00
	#define gpio_outputodr_offset  0x14


	//macros
	#define rcc (*(volatile uint32_t*) (rcc_base + rcc_offset))
	#define gpio_mode (*(volatile uint32_t*) (gpio_base + gpio_offset))
	#define out (*(volatile uint32_t*)(gpio_base + gpio_outputodr_offset))

	void delay()
	{
		for (volatile uint32_t i =0;i < 50000; i++){

		}
	}
	int main(void){
		rcc |= (1<<0);
		gpio_mode &= ~(3<<10);
		gpio_mode |= (1<<10);

		while(1){
			out ^= (1<<5);
			delay();
		}

	}






