#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c86590_32 s_140141730_0
#define s_141c86590_36 s_140141730_0
#define s_141c86590_16 s_140148d10_119
#define s_141c86590_34 s_140026960_0
#define s_141c86590_35 s_1401438b0_36

struct s_141c86590_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[106];
    uint8_t f0xf6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c86590_33) == 247, "");

struct s_140148d10_119;

struct s_141c86590_16 *sub_141c86590(void *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
