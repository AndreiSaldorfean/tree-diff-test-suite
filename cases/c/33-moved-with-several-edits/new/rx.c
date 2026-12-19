#include <stdint.h>
#include <string.h>
#include "proto.h"

uint8_t frame_checksum(const uint8_t *data, size_t len)
{
    uint32_t sum = 0;
    for (size_t i = 0; i < len; i++) {
        sum += data[i];
    }
    return (uint8_t)(sum & 0xffu);
}

int link_recv(struct link *l, uint8_t *buf, size_t cap)
{
    size_t got = 0;
    uint32_t start = clock_ms();
    uint32_t limit = l->timeout_ms + LINK_SLACK_MS;
    while (got < cap && clock_ms() - start < limit) {
        int c = uart_getc(l->port);
        if (c >= 0) {
            buf[got++] = (uint8_t)c;
        }
    }
    stats_add_rx(got);
    return (int)got;
}
