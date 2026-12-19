#ifndef DEBUG_H
#define DEBUG_H

#include <stdint.h>
#include <string.h>
#include "proto.h"

void dump_hex(const uint8_t *p, size_t n);

#if defined(CONFIG_UART_DEBUG)
#define TRACE(...) printf(__VA_ARGS__)
#define TRACE_HEX(p, n) dump_hex((p), (n))
#else
#define TRACE(...) ((void)0)
#define TRACE_HEX(p, n) ((void)0)
#endif

#endif /* DEBUG_H */
