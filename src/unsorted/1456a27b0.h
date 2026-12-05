#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456a27b0_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[260];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a27b0_32) == 333, "");

void sub_1456a27b0(void *a1);

#ifdef __cplusplus
}
#endif
