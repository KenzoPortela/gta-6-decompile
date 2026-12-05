#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424a49c0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a49c0_1) == 96, "");

struct s_1424a49c0_1;

void sub_1424a49c0(uint64_t a1, struct s_1424a49c0_1 *a2);

#ifdef __cplusplus
}
#endif
