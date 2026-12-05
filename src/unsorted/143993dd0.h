#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143993dd0_32 s_1400ca9a0_35

struct s_143993dd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[476];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[3];
    uint8_t f0x21b_8;
    uint8_t _pad_0x21c[12];
    uint8_t f0x228_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143993dd0_0) == 553, "");

struct s_143993dd0_0;

void sub_143993dd0(struct s_143993dd0_0 *a1);

#ifdef __cplusplus
}
#endif
