#ifndef LINK_H
#define LINK_H

#include <stdint.h>
#include <string.h>
#include "proto.h"

void link_init(struct link *l, const struct link_config *cfg);
int link_send(struct link *l, const uint8_t *buf, size_t len);
uint8_t frame_checksum(const uint8_t *data, size_t len);

#endif /* LINK_H */
