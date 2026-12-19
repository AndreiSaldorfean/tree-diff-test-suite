#include <stdint.h>
#include <string.h>
#include "proto.h"

void link_reset(struct link *l)
{
    uart_flush(l->port);
    l->state = LINK_IDLE;
    l->errors = 0;
}

int link_recv(struct link *l, uint8_t *buf, size_t cap)
{
    size_t got = 0;
    uint32_t start = clock_ms();
    while (got < cap && clock_ms() - start < l->timeout_ms) {
        int c = uart_getc(l->port);
        if (c >= 0) {
            buf[got++] = (uint8_t)c;
            l->received_bytes++;
        }
    }
    return (int)got;
}
