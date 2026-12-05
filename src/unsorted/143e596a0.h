#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e596a0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e596a0_0) == 40, "");
struct s_143e596a0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e596a0_1) == 20, "");

struct s_143e596a0_0;
struct s_143e596a0_1;

void sub_143e596a0(struct s_143e596a0_0 *a1, struct s_143e596a0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
