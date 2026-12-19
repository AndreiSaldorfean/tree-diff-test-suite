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
};

#define LINK_CHECK(l)                 \
    do {                              \
        if ((l) == NULL) {            \
            return -EINVAL;           \
        }                             \
    } while (0)

#endif /* LINK_H */
