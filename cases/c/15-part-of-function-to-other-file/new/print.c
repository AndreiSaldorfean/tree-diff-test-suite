#include <stdint.h>
#include <string.h>
#include "proto.h"

void print_dtcs(struct ctx *c)
{
    for (size_t i = 0; i < c->ndtcs; i++) {
        uint16_t code = c->dtcs[i];
        char text[6];
        dtc_to_text(code, text);
        printf("%s\n", text);
    }
}
