#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14530aac0_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[42];
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530aac0_1) == 71, "");

struct s_14530aac0_1;

void *sub_14530aac0(uint32_t a1, struct s_14530aac0_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
