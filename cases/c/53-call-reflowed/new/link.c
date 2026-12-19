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

int link_open(struct link *l, const struct link_config *cfg)
{
    int rc = uart_configure(l->port, cfg->baud,
                            UART_PARITY_NONE, UART_STOP_1,
                            cfg->timeout_ms);
    if (rc < 0) {
        return rc;
    }
    l->state = LINK_IDLE;
    return 0;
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
