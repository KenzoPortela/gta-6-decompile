#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a80650_0 s_14050c330_0
#define s_142a80650_32 s_142a80650_16

struct s_142a80650_16 {
    uint8_t _pad_0x0[1712];
    uint64_t f0x6b0_64;
    uint8_t _pad_0x6b8[8];
    uint64_t f0x6c0_64;
    uint32_t f0x6c8_32;
    uint64_t f0x6cc_64;
    uint32_t f0x6d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a80650_16) == 1752, "");

struct s_14050c330_0;

void sub_142a80650(struct s_142a80650_0 *a1);

#ifdef __cplusplus
}
#endif
