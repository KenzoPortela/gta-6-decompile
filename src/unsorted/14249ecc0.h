#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14249ecd0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249ecd0_0) == 48, "");

struct s_14249ecd0_0;

void sub_14249ecc0(uint64_t a1, struct s_14249ecd0_0 *a2);
void sub_14249ecd0(struct s_14249ecd0_0 *a1);

#ifdef __cplusplus
}
#endif
