#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14515db60_0 s_1400016d0_33
#define s_14515db60_32 s_1400016d0_33
#define s_14515db60_33 s_140001440_32

struct s_14515db60_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515db60_1) == 84, "");
struct s_14515db60_34 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[60];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515db60_34) == 96, "");

struct s_1400016d0_33;
struct s_14515db60_1;

int8_t sub_14515db60(struct s_14515db60_0 *a1, struct s_14515db60_1 *a2);

#ifdef __cplusplus
}
#endif
