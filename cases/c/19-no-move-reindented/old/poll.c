#include <stdint.h>
#include <string.h>
#include "proto.h"

void poll(struct link *l)
{
    int c = uart_getc(l->port);
    if (c >= 0) {
        ring_push(&l->rx, (uint8_t)c);
        l->received_bytes++;
    }
    watchdog_kick();
}
