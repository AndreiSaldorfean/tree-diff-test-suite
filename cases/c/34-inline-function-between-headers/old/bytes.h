#ifndef BYTES_H
#define BYTES_H

#include <stdint.h>
#include <string.h>
#include "proto.h"

static inline void put_be16(uint8_t *p, uint16_t v)
{
    p[0] = (uint8_t)(v >> 8);
    p[1] = (uint8_t)v;
}

#endif /* BYTES_H */
