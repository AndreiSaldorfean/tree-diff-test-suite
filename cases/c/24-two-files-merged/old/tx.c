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
