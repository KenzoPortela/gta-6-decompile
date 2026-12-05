#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141517c30_0 s_14052fd40_0

struct s_141517c30_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517c30_1) == 72, "");

struct s_14052fd40_0;
struct s_141517c30_1;

void sub_141517c30(struct s_141517c30_0 *a1, struct s_141517c30_1 *a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
