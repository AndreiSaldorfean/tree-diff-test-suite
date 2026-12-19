#include <stdint.h>
#include <string.h>
#include "proto.h"

int process_response(struct ctx *c, const uint8_t *rsp, size_t len)
{
    if (len < 4) {
        return -EINVAL;
    }
    int rc = check_sum(c, rsp, len);
    if (rc < 0) {
        return rc;
    }
    store_value(c, rsp, len);
    return 0;
}
