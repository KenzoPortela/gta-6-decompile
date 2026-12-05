#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f7c6c0_0 s_140013e80_0
#define s_144f7c750_3 s_140007b80_0
#define s_1400f0100_0 s_140013e80_0

struct s_144f7c510_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f7c510_1) == 20, "");
struct s_144f7c6c0_32 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f7c6c0_32) == 240, "");

struct s_140013e80_0;
struct s_144f7c510_1;
struct s_140013e80_0;
struct s_140007b80_0;

float sub_144f7c510(struct s_1400f0100_0 *a1, struct s_144f7c510_1 *a2, uint32_t a3);
void *sub_144f7c6c0(struct s_144f7c6c0_0 *a1);
void *sub_144f7c720(uint64_t a1);
float sub_144f7c750(uint32_t a1, uint64_t a2, uint128_t a3, struct s_144f7c750_3 *a4);

#ifdef __cplusplus
}
#endif
