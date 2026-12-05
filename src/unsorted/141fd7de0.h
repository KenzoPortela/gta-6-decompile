#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd7de0_32 s_14002d130_34
#define s_141fd7de0_33 s_1400c0460_34

struct s_141fd7de0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1156];
    union { uint32_t f0x4b4_32; float f0x4b4_f32; };
    uint8_t _pad_0x4b8[8];
    uint32_t f0x4c0_32;
    uint8_t _pad_0x4c4[32];
    uint32_t f0x4e4_32;
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd7de0_0) == 1260, "");

struct s_141fd7de0_0;

uint64_t sub_141fd7de0(struct s_141fd7de0_0 *a1);

#ifdef __cplusplus
}
#endif
