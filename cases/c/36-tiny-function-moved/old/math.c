#include "util.h"

int clamp(int v, int lo, int hi)
{
    return v < lo ? lo : v > hi ? hi : v;
}

static int is_odd(unsigned x)
{
    return x & 1u;
}
