#ifndef LINK_H
#define LINK_H

#include <stdint.h>
#include <string.h>
#include "proto.h"

enum link_state {
    LINK_IDLE,
    LINK_SENDING,
    LINK_RECEIVING,
    LINK_ERROR,
    LINK_CLOSED,
};

struct link {
    int port;
    uint32_t baud;
    uint32_t timeout_ms;
    uint8_t retries;
    enum link_state state;
};

#endif /* LINK_H */
