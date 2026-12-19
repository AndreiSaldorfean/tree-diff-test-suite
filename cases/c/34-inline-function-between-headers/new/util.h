#ifndef UTIL_H
#define UTIL_H

#include <stdint.h>
#include <string.h>
#include "proto.h"

static inline uint16_t be16(const uint8_t *p)
{
    return (uint16_t)((p[0] << 8) | p[1]);
}

#endif /* UTIL_H */
