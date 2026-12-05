#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c2d290_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2d290_32) == 36, "");

void sub_143c2d290(void *a1);

#ifdef __cplusplus
}
#endif
