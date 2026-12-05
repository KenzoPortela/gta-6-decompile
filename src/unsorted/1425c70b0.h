#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425c70b0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c70b0_1) == 48, "");

struct s_1425c70b0_1;

void sub_1425c70b0(uint64_t a1, struct s_1425c70b0_1 *a2);

#ifdef __cplusplus
}
#endif
