#include "gpio.h"

void gpio_init(){ 
	GPIO->PIN_CNF[13] = (3 << 2); // Setter button 1 til å være pull up on pin
    for(int i = 17; i <= 20; i++){
		GPIO->DIRSET = (1 << i); // lysene på pinnene 17-20 settes til å være output
	}
	
}

