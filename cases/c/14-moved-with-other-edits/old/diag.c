#include <stdint.h>
#include <string.h>
#include "proto.h"

void link_reset(struct link *l)
{
    uart_flush(l->port);
    l->state = LINK_IDLE;
    l->errors = 0;
}
