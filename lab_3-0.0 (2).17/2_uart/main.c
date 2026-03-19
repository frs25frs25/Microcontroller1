#include "gpio.h"
#include "uart.h"

int main(){
    uart_init();
    GPIO->PIN_CNF[13] = (3 << 2);
    GPIO->PIN_CNF[14] = (3 << 2);
    uart_send('X');
    while (1)
    {
        if(!(GPIO->IN & (1 << 13))){
            uart_send('A');
        }
        if(!(GPIO->IN & (1 << 14))){
            uart_send('B');
        }
    }

}