#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424a47e0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a47e0_1) == 36, "");

struct s_1424a47e0_1;

void sub_1424a47e0(uint64_t a1, struct s_1424a47e0_1 *a2);

#ifdef __cplusplus
}
#endif
