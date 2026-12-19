#include "util.h"

unsigned popcount8(uint8_t b)
{
    unsigned n = 0;
    while (b) {
        n += b & 1u;
        b >>= 1;
    }
    return n;
}

uint8_t frame_checksum(const uint8_t *data, size_t len)
{
    uint32_t sum = 0;
    for (size_t i = 0; i < len; i++) {
        sum += data[i];
    }
    return (uint8_t)(sum & 0xffu);
}
