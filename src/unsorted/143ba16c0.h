#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ba16c0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[3];
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba16c0_32) == 48, "");

void sub_143ba16c0(void);

#ifdef __cplusplus
}
#endif
