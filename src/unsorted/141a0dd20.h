#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a0dd30_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[82];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0dd30_0) == 132, "");

struct s_141a0dd30_0;

extern const v256_t g_146175da0;
extern const v256_t g_146175dc0;

void sub_141a0dd20(uint64_t a1, struct s_141a0dd30_0 *a2);
struct s_141a0dd30_0 *sub_141a0dd30(struct s_141a0dd30_0 *a1);

#ifdef __cplusplus
}
#endif
