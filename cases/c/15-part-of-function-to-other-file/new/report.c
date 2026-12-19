#include <stdint.h>
#include <string.h>
#include "proto.h"

void report(struct ctx *c)
{
    printf("ECU %s\n", c->ecu_name);
    printf("VIN %s\n", c->vin);
    print_dtcs(c);
}
