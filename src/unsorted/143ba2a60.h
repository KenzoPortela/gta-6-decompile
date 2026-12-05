#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ba2a60_1 s_1437bd610_0

struct s_143ba2a60_0 {
    uint8_t _pad_0x0[188];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[8];
    uint32_t f0xcc_32;
    union { uint32_t f0xd0_32; float f0xd0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba2a60_0) == 212, "");

struct s_143ba2a60_0;
struct s_1437bd610_0;

uint128_t sub_143ba2a60(struct s_143ba2a60_0 *a1, struct s_143ba2a60_1 *a2);

#ifdef __cplusplus
}
#endif
