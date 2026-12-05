#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144912f40_0 s_14002d460_32

struct s_144912f40_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144912f40_1) == 88, "");
struct s_144912f40_32 {
    uint8_t _pad_0x0[344];
    union { uint32_t f0x158_32; float f0x158_f32; };
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    uint64_t f0x160_64;
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144912f40_32) == 364, "");

struct s_14002d460_32;
struct s_144912f40_1;

void sub_144912f40(struct s_144912f40_0 *a1, struct s_144912f40_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
