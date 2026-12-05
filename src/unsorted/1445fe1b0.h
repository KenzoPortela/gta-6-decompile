#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445fe1b0_32 s_1400699b0_34

struct s_1445fe1b0_0 {
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint64_t f0x240_64;
    uint8_t _pad_0x248[80];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445fe1b0_0) == 672, "");
struct s_1445fe1b0_2 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[160];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445fe1b0_2) == 216, "");

struct s_1445fe1b0_0;
struct s_1445fe1b0_2;

void *sub_1445fe1b0(struct s_1445fe1b0_0 *a1, uint32_t a2, struct s_1445fe1b0_2 *a3);

#ifdef __cplusplus
}
#endif
