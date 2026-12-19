#ifndef UTIL_H
#define UTIL_H

#include <stdint.h>
#include <string.h>
#include "proto.h"

int clamp(int v, int lo, int hi);
uint8_t frame_checksum(const uint8_t *data, size_t len);

#endif /* UTIL_H */
