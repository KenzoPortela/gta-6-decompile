#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f3f9e8_32 s_140007b80_0

struct s_145f3f9e8_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3f9e8_1) == 72, "");

struct s_145f3f9e8_1;

uint64_t sub_145f3f9e8(uint64_t a1, struct s_145f3f9e8_1 *a2);

#ifdef __cplusplus
}
#endif
