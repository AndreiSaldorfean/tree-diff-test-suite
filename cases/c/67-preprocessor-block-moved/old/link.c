#include <stdint.h>
#include <string.h>
#include "proto.h"

#if defined(CONFIG_UART_DEBUG)
#define TRACE(...) printf(__VA_ARGS__)
#define TRACE_HEX(p, n) dump_hex((p), (n))
#else
#define TRACE(...) ((void)0)
#define TRACE_HEX(p, n) ((void)0)
#endif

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
    return written == (int)len ? 0 : -EIO;
}
