#include <stdint.h>
#include <string.h>
#include "proto.h"

static int iso_ready(const struct iso_ctx *k)
{
    return k->state == ISO_READY;
}
