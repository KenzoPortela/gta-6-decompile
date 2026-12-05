#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14547ce80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[556];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547ce80_0) == 576, "");

struct s_14547ce80_0;

uint128_t sub_14547ce80(struct s_14547ce80_0 *a1);

#ifdef __cplusplus
}
#endif
