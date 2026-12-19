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

static uint16_t crc16_update(uint16_t crc, uint8_t byte)
{
    crc ^= (uint16_t)byte << 8;
    for (int bit = 0; bit < 8; bit++) {
        if (crc & 0x8000u) {
            crc = (uint16_t)((crc << 1) ^ 0x1021u);
        } else {
            crc = (uint16_t)(crc << 1);
        }
    }
    return crc;
}
