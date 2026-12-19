#include <stdint.h>
#include <string.h>
#include "proto.h"

void uart0_irq(void)
{
    while (UART_RXREADY(0)) {
        uint8_t b = UART_READ(0);
        if (ring_put(&rx_ring[0], b) < 0) {
            rx_overruns[0]++;
        }
    }
    UART_CLEAR_IRQ(0);
}

void uart1_irq(void)
{
    while (UART_RXREADY(1)) {
        uint8_t b = UART_READ(1);
        if (ring_put(&rx_ring[1], b) < 0) {
            rx_overruns[1]++;
        }
    }
    UART_CLEAR_IRQ(1);
}

size_t ring_used(const struct ring *r)
{
    return (r->head + r->cap - r->tail) % r->cap;
}
