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

/*
 * CRC-16/CCITT, one byte at a time.
 * Polynomial 0x1021, no reflection.
 */
static uint16_t crc16_update(uint16_t crc, uint8_t byte)
{
    crc ^= (uint16_t)byte << 8;
    for (int bit = 0; bit < 8; bit++) {
        if (crc & 0x8000u) {
            crc = (uint16_t)((crc << 1) ^ 0x1021u);
        } else {
            crc = (uint16_t)(crc << 1);
        }
    }
    return crc;
}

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
