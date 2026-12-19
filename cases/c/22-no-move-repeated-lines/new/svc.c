#include <stdint.h>
#include <string.h>
#include "proto.h"

int handle(int sid, struct ctx *c)
{
    int status = 0;
    switch (sid) {
    case SID_CURRENT_DATA:
        status = decode_live(c);
        break;
    case SID_STORED_DTCS:
    case SID_PENDING_DTCS:
        status = decode_dtcs(c);
        break;
    case SID_VEHICLE_INFO:
        status = decode_vehicle_info(c, VI_ALL);
        c->vin_read = 1;
        break;
    case SID_CLEAR_DTCS:
        status = clear_dtcs(c);
        break;
    default:
        status = -ENOTSUP;
        break;
    }
    return status;
}
