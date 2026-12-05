#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dc7920_2 s_1400016d0_33
#define s_141dc7920_32 s_140a7ac70_2
#define s_141dc7920_34 s_14001b020_1
#define s_142aee1d0_0 s_140003fc0_0

struct s_141dc7920_33 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[40];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint8_t f0x124_8;
    uint32_t f0x125_32;
    uint8_t f0x129_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc7920_33) == 298, "");

struct s_1400016d0_33;
struct s_140003fc0_0;

void *sub_141dc7920(struct s_142aee1d0_0 *a1, uint32_t a2, struct s_141dc7920_2 *a3, struct s_141dc7920_2 *a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
