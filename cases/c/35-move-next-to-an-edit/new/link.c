#include <stdint.h>
#include <string.h>
#include "proto.h"

void link_init(struct link *l, const struct link_config *cfg)
{
    memset(l, 0, sizeof(*l));
    l->baud = cfg->baud;
    l->timeout_ms = cfg->timeout_ms;
    l->retries = cfg->retries ? cfg->retries : 3;
    l->state = LINK_IDLE;
}

int link_send(struct link *l, const uint8_t *buf, size_t len)
{
    if (l->state != LINK_IDLE) {
        return -EBUSY;
    }
    l->state = LINK_SENDING;
    int written = uart_write(l->port, buf, len);
    l->state = LINK_IDLE;
    l->tx_count++;
    return written == (int)len ? 0 : -EIO;
}

int link_recv(struct link *l, uint8_t *buf, size_t cap)
{
    size_t got = 0;
    uint32_t start = clock_ms();
    while (got < cap && clock_ms() - start < l->timeout_ms) {
        int c = uart_getc(l->port);
        if (c >= 0) {
            buf[got++] = (uint8_t)c;
        }
    }
    return (int)got;
}

uint8_t frame_checksum(const uint8_t *data, size_t len)
{
    uint32_t sum = 0;
    for (size_t i = 0; i < len; i++) {
        sum += data[i];
    }
    return (uint8_t)(sum & 0xffu);
}
