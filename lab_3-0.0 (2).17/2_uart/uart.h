#include <stdint.h>


#define UART ((NRF_UART_REG*)0x40002000)
void uart_init();
void uart_send(char letter);
char uart_read();
typedef struct {
    volatile uint32_t TASKS_STARTRX;    // 0x000
    volatile uint32_t TASKS_STOPRX;     // 0x004
    volatile uint32_t TASKS_STARTTX;    // 0x008
    volatile uint32_t TASKS_STOPTX;     // 0x00C
    uint32_t reserved0[52];             // Padding
    volatile uint32_t EVENTS_RXDRDY;    // 0x108
    uint32_t reserved1[13];
    volatile uint32_t EVENTS_TXDRDY;    // 0x11C
    uint32_t reserved2[120];
    volatile uint32_t ENABLE;           // 0x500
    uint32_t reserved3;
    volatile uint32_t PSELTXD;          // 0x508
    volatile uint32_t PSELRTS;          // 0x50C
    volatile uint32_t PSELRXD;          // 0x510
    volatile uint32_t PSELCTS;          // 0x514
    volatile uint32_t RXD;              // 0x518
    volatile uint32_t TXD;              // 0x51C
    uint32_t reserved4;
    volatile uint32_t BAUDRATE;         // 0x524
    uint32_t reserved5[17];
    volatile uint32_t CONFIG;           // 0x56C
} NRF_UART_REG;