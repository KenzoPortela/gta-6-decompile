#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453d2170_0 s_142cf3a40_0

struct s_1453d2000_1 {
    uint8_t _pad_0x0[132];
    uint16_t f0x84_16;
    uint8_t _pad_0x86[10];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d2000_1) == 184, "");

struct s_1453d2000_1;
struct s_142cf3a40_0;

void sub_1453d2000(struct s_1453d2170_0 *a1, struct s_1453d2000_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
