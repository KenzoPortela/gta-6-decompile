#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424cea80_33 s_1400095a0_32

struct s_1424cea80_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424cea80_32) == 60, "");

void sub_1424cea80(void *a1);

#ifdef __cplusplus
}
#endif
