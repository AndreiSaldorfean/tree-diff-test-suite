#include <stdint.h>
#include <string.h>
#include "proto.h"

static int parse_header(const uint8_t *buf, size_t len, struct header *out);
static int parse_payload(const uint8_t *buf, size_t len, struct payload *out);
static int validate_checksum(const uint8_t *buf, size_t len);
static void dump_frame(const uint8_t *buf, size_t len);

uint8_t frame_checksum(const uint8_t *data, size_t len)
{
    uint32_t sum = 0;
    for (size_t i = 0; i < len; i++) {
        sum += data[i];
    }
    return (uint8_t)(sum & 0xffu);
}
