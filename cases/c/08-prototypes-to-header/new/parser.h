#ifndef PARSER_H
#define PARSER_H

#include <stdint.h>

static int parse_header(const uint8_t *buf, size_t len, struct header *out);
static int parse_payload(const uint8_t *buf, size_t len, struct payload *out);
static int validate_checksum(const uint8_t *buf, size_t len);
static void dump_frame(const uint8_t *buf, size_t len);

#endif
