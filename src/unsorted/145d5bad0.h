#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145d5bad0_32 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d5bad0_32) == 4280, "");
struct s_145d5bad0_33 {
    uint8_t _pad_0x0[3968];
    uint64_t f0xf80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d5bad0_33) == 3976, "");

void *sub_145d5bad0(uint32_t a1);

#ifdef __cplusplus
}
#endif
