#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412903c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412903c0_0) == 36, "");

struct s_1412903c0_0;

void sub_1412903b0(uint64_t a1, struct s_1412903c0_0 *a2);
struct s_1412903c0_0 *sub_1412903c0(struct s_1412903c0_0 *a1);

#ifdef __cplusplus
}
#endif
