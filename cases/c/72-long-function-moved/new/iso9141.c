#include <stdint.h>
#include <string.h>
#include "proto.h"

static int iso_ready(const struct iso_ctx *k)
{
    return k->state == ISO_READY;
}

int iso9141_step(struct iso_ctx *k, uint32_t now_ms)
{
    switch (k->state) {
    case ISO_IDLE:
        if (k->want_init) {
            uart_set_break(k->port, true);
            k->deadline_ms = now_ms + 300;
            k->state = ISO_INIT_LOW;
        }
        break;
    case ISO_INIT_LOW:
        if (now_ms >= k->deadline_ms) {
            uart_set_break(k->port, false);
            k->bit = 0;
            k->deadline_ms = now_ms + 200;
            k->state = ISO_ADDRESS;
        }
        break;
    case ISO_ADDRESS:
        if (now_ms >= k->deadline_ms) {
            gpio_write(k->kline, (0x33 >> k->bit) & 1u);
            k->deadline_ms = now_ms + 200;
            if (++k->bit == 8) {
                k->state = ISO_SYNC;
            }
        }
        break;
    case ISO_SYNC:
        if (uart_getc(k->port) == 0x55) {
            k->state = ISO_KEYBYTES;
        } else if (now_ms >= k->deadline_ms + 300) {
            k->errors++;
            k->state = ISO_IDLE;
        }
        break;
    case ISO_KEYBYTES:
        k->state = ISO_READY;
        break;
    default:
        return -EINVAL;
    }
    return 0;
}
