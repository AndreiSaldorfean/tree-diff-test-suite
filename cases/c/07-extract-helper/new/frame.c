#include <stdint.h>
#include <string.h>
#include "proto.h"

int send_frame(struct link *l, const uint8_t *data, size_t len)
{
    send_header(l, len);
    uart_write(l->port, data, len);
    return 0;
}

static void send_header(struct link *l, size_t len)
{
    uint8_t hdr[4];
    hdr[0] = 0x68;
    hdr[1] = 0x6a;
    hdr[2] = 0xf1;
    hdr[3] = (uint8_t)len;
    uart_write(l->port, hdr, sizeof(hdr));
}
