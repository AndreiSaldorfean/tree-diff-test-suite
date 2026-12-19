#include <stdint.h>
#include <string.h>
#include "proto.h"

#define PID_ENGINE_RPM      0x0c
#define PID_VEHICLE_SPEED   0x0d
#define PID_COOLANT_TEMP    0x05
#define PID_INTAKE_TEMP     0x0f
#define PID_THROTTLE_POS    0x11

uint8_t frame_checksum(const uint8_t *data, size_t len)
{
    uint32_t sum = 0;
    for (size_t i = 0; i < len; i++) {
        sum += data[i];
    }
    return (uint8_t)(sum & 0xffu);
}
