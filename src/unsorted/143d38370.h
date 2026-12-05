#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d38370_2 s_1400044d0_32

struct s_143d38370_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[408];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    uint8_t _pad_0x1b0[88];
    uint8_t f0x208_8;
    uint8_t f0x209_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d38370_0) == 522, "");

struct s_143d38370_0;
struct s_1400044d0_32;

void sub_143d38370(struct s_143d38370_0 *a1, uint128_t a2, struct s_143d38370_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
