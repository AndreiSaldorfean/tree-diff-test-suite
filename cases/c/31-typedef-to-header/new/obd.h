#ifndef OBD_H
#define OBD_H

#include <stdint.h>
#include <string.h>
#include "proto.h"

int obd_request(struct link *l, uint8_t mode, uint8_t pid);
int obd_wait(struct link *l, uint8_t *rsp, size_t cap);

typedef struct {
    uint8_t pid;
    uint8_t len;
    uint32_t raw;
    uint32_t stamp_ms;
} pid_sample_t;

#endif /* OBD_H */
