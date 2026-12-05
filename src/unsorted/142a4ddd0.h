#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a4ddd0_32 {
    uint8_t _pad_0x0[20];
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[16];
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4ddd0_32) == 56, "");

void sub_142a4ddd0(void);

#ifdef __cplusplus
}
#endif
