#pragma once

#include <stdint.h>

struct link {
    int port;
    uint32_t baud;
    uint32_t timeout_ms;
    uint8_t retries;
    enum link_state state;
    uint32_t errors;
};
