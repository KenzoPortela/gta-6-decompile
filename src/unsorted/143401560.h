#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143401560_16 s_1400e2fa0_0
#define s_143401560_32 s_1400776a0_33

struct s_143401560_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[40];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[1256];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143401560_0) == 1528, "");

struct s_143401560_0;

void sub_143401560(struct s_143401560_0 *a1);

#ifdef __cplusplus
}
#endif
