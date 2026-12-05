#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204f7d0_0 s_140003fc0_0

struct s_14204f7d0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[5];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204f7d0_1) == 56, "");

struct s_140003fc0_0;
struct s_14204f7d0_1;

void sub_14204f7d0(struct s_14204f7d0_0 *a1, struct s_14204f7d0_1 *a2);

#ifdef __cplusplus
}
#endif
