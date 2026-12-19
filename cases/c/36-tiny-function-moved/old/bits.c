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
