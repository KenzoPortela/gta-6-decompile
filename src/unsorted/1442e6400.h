#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442e6400_1 s_1400095e0_32

struct s_1442e6400_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e6400_32) == 212, "");

struct s_1400095e0_32;

void sub_1442e6400(uint64_t a1, struct s_1442e6400_1 *a2);

#ifdef __cplusplus
}
#endif
