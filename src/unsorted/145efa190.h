#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145efa190_0 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[180];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efa190_0) == 228, "");

struct s_145efa190_0;

uint128_t sub_145efa190(struct s_145efa190_0 *a1);

#ifdef __cplusplus
}
#endif
