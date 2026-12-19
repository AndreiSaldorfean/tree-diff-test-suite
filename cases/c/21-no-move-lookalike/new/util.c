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

void link_close(struct link *l)
{
    uart_close(l->port);
    l->state = LINK_CLOSED;
    l->errors = 0;
}
