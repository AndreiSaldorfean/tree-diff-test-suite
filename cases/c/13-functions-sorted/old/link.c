#include <stdint.h>
#include <string.h>
#include "proto.h"

int link_send(struct link *l, const uint8_t *buf, size_t len)
{
    if (l->state != LINK_IDLE) {
        return -EBUSY;
    }
    l->state = LINK_SENDING;
    int written = uart_write(l->port, buf, len);
    l->state = LINK_IDLE;
    return written == (int)len ? 0 : -EIO;
}

void link_stats(const struct link *l, struct link_stats *out)
{
    out->errors = l->errors;
    out->sent = l->sent_frames;
    out->received = l->received_frames;
    out->state = l->state;
}

void link_init(struct link *l, const struct link_config *cfg)
{
    memset(l, 0, sizeof(*l));
    l->baud = cfg->baud;
    l->timeout_ms = cfg->timeout_ms;
    l->retries = cfg->retries ? cfg->retries : 3;
    l->state = LINK_IDLE;
}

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
        }
    }
    return (int)got;
}
