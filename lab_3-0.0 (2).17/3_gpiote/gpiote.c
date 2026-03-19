#include "gpiote.h"

void gpiote_init(){
    GPIOTE->CONFIG[0] = ((1 << 0) | (13 << 8) | (2 << 16)); 
    // setter kanal 0 MODE til event, ikke task
    // setter assosiert pinne til kanal 0 til å være pin 13
    // setter polarity HiToLo Generer IN event when falling edge on pin

   
   for(int i =1; i <= 4; i++){
        int kanal = i; // kanal 1,2,3,4
        int pin = 16 + i; //Pin 17, 18,19,20

        GPIOTE->CONFIG[kanal] = (3 << 0)    //MODE:task
                              |(pin << 8) //assosierer pinne til kanal
                              |(3 << 16)  // Toggle pin from OUT
                              |(1 << 20); //OUTINIT: High (av)

   }
    
}




