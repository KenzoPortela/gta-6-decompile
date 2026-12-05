#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455ad670_0 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[4];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[32];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ad670_0) == 144, "");

struct s_1455ad670_0;

uint128_t sub_1455ad670(struct s_1455ad670_0 *a1);

#ifdef __cplusplus
}
#endif
