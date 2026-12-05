#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b514e0_32 s_1400095a0_32

struct s_141b514e0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b514e0_1) == 82, "");

struct s_141b514e0_1;

void sub_141b514e0(void *a1, struct s_141b514e0_1 *a2, void *a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
