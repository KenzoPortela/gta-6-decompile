#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424fb380_0 {
    uint8_t _pad_0x0[4512];
    uint16_t f0x11a0_16;
    uint8_t _pad_0x11a2[22];
    union { uint32_t f0x11b8_32; float f0x11b8_f32; };
    uint8_t _pad_0x11bc[312];
    union { uint32_t f0x12f4_32; float f0x12f4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424fb380_0) == 4856, "");

struct s_1424fb380_0;

float sub_1424fb380(struct s_1424fb380_0 *a1);

#ifdef __cplusplus
}
#endif
