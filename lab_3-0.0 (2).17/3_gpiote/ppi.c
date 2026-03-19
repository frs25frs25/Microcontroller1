#include "ppi.h"
#include "gpiote.h"

void ppi_init(){

    for(int i = 0; i < 4; i++){
        PPI->PPI_CH[i].EEP = (uint32_t)&(GPIOTE->EVENTS_IN[0]); // DE fire ppi-kanalene skal lytte til kanal 0
        PPI->PPI_CH[i].TEP = (uint32_t)&(GPIOTE->TASKS_OUT[i+1]); //
    }

    PPI->CHENSET = 15; //enabler de fire PPI-kanalene
   

}