#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143245b80_33 s_1432454c0_33

struct s_143245b80_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143245b80_0) == 84, "");
struct s_143245b80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143245b80_32) == 32, "");
struct s_143245b80_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143245b80_34) == 32, "");

struct s_143245b80_0;

void sub_143245b80(struct s_143245b80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
