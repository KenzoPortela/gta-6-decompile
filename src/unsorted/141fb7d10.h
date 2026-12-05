#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb7d10_32 s_14078daa0_33
#define s_141fb7d10_33 s_1406cd4e0_39
#define s_141fb7d10_34 s_140068730_33

struct s_141fb7d10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb7d10_0) == 28, "");

struct s_141fb7d10_0;

void sub_141fb7d10(struct s_141fb7d10_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
