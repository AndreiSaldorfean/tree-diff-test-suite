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

size_t ring_used(const struct ring *r)
{
    return (r->head + r->cap - r->tail) % r->cap;
}
