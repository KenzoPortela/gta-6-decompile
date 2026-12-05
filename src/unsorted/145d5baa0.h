#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d5baa0_33 s_1404f4ef0_36

struct s_145d5baa0_32 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d5baa0_32) == 4280, "");

void *sub_145d5baa0(uint32_t a1);

#ifdef __cplusplus
}
#endif
