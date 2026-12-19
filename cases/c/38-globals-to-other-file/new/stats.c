#include <stdint.h>
#include <string.h>
#include "proto.h"

static uint32_t g_rx_bytes;
static uint32_t g_tx_bytes;
static uint32_t g_rx_errors;
static uint8_t g_last_error;

void stats_add_rx(size_t n)
{
    g_rx_bytes += (uint32_t)n;
}
