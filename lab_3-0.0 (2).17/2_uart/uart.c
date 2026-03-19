#define TX_PIN 6
#define RX_PIN 8

#include "uart.h"
#include "gpio.h"
void uart_init() {
    // 1. Konfigurer GPIO-pinner (bruker funksjoner fra gpio.h)
    // TX skal være output, RX skal være input
    GPIO->DIRSET = (1 << TX_PIN);

    // 2. Koble UART-modulen til pinnene
    UART->PSELTXD = TX_PIN;
    UART->PSELRXD = RX_PIN;

    // 3. Koble ut Hardware Flow Control (CTS/RTS) ved å sette dem til 0xFFFFFFFF
    UART->PSELCTS = 0xFFFFFFFF;
    UART->PSELRTS = 0xFFFFFFFF;

    // 4. Sett Baudrate til 9600
    UART->BAUDRATE = 0x00275000;
    // 5. Aktiver UART og start mottak
    UART->ENABLE = 4; // 4 er verdien for 'Enabled'
    UART->TASKS_STARTRX = 1;
}

void uart_send(char letter){ //denne funksjonen kalles for hver bokstav som sendes
    UART->TASKS_STARTTX = 1; //detter sier at vi skal starte sending
    UART->TXD = (uint32_t)letter; //vi legger bokstaven letter inn i TXD-registeret for det er den vi skal sende

    while (UART->EVENTS_TXDRDY == 0); //sjekker om vi er ferdige med å sende for da blir TXDRDY (samme som TXRDY) lik 1

    UART->EVENTS_TXDRDY = 0; //setter denne til 0 igjen så vi er klare for neste sending
    UART->TASKS_STOPTX = 1; //stopper sendingen
}

char uart_read(){
    
    if(UART->EVENTS_RXDRDY == 1){
        UART->EVENTS_RXDRDY = 0;
        return (char)UART->RXD;
    }
    
    return '\0';

}