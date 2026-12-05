#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431cb9e0_32 {
    uint8_t _pad_0x0[1632];
    uint32_t f0x660_32;
    uint8_t _pad_0x664[2304];
    uint32_t f0xf64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431cb9e0_32) == 3944, "");

int8_t sub_1431cb9e0(void *a1, float a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
