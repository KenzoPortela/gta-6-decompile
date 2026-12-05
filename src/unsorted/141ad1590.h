#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ad1590_0 s_14041b2e0_0

struct s_141ad1590_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad1590_32) == 24, "");
struct s_141ad1590_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[348];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad1590_33) == 360, "");

struct s_14041b2e0_0;

void *sub_141ad1590(struct s_141ad1590_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
