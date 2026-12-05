#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142cbbdd0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cbbdd0_1) == 64, "");

struct s_142cbbdd0_1;

void sub_142cbbdd0(uint64_t a1, struct s_142cbbdd0_1 *a2);

#ifdef __cplusplus
}
#endif
