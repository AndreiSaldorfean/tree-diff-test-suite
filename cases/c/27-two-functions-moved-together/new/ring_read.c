#include <stddef.h>
#include <stdint.h>
#include "ring.h"

int ring_get(struct ring *r, uint8_t *byte)
{
    if (r->head == r->tail) {
        return -EAGAIN;
    }
    *byte = r->mem[r->tail];
    r->tail = (r->tail + 1) % r->cap;
    return 0;
}

size_t ring_used(const struct ring *r)
{
    return (r->head + r->cap - r->tail) % r->cap;
}
