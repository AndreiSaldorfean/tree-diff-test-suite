#include <stdint.h>
#include <string.h>
#include "proto.h"

void stats_add_rx(size_t n)
{
    g_rx_bytes += (uint32_t)n;
}
