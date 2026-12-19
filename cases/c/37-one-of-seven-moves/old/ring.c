#include <stddef.h>
#include <stdint.h>
#include "ring.h"

void ring_init(struct ring *r, uint8_t *mem, size_t cap)
{
    r->mem = mem;
    r->cap = cap;
    r->head = 0;
    r->tail = 0;
}

int ring_empty(const struct ring *r)
{
    return r->head == r->tail;
}

int ring_full(const struct ring *r)
{
    return (r->head + 1) % r->cap == r->tail;
}

int ring_put(struct ring *r, uint8_t byte)
{
    size_t next = (r->head + 1) % r->cap;
    if (next == r->tail) {
        return -ENOSPC;
    }
    r->mem[r->head] = byte;
    r->head = next;
    return 0;
}

int ring_get(struct ring *r, uint8_t *byte)
{
    if (r->head == r->tail) {
        return -EAGAIN;
    }
    *byte = r->mem[r->tail];
    r->tail = (r->tail + 1) % r->cap;
    return 0;
}

int ring_peek(const struct ring *r, uint8_t *byte)
{
    if (r->head == r->tail) {
        return -EAGAIN;
    }
    *byte = r->mem[r->tail];
    return 0;
}

size_t ring_used(const struct ring *r)
{
    return (r->head + r->cap - r->tail) % r->cap;
}
