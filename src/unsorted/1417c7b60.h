#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417c7b60_0 {
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
    uint8_t _pad_0x1f0[88];
    union { uint32_t f0x248_32; float f0x248_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c7b60_0) == 588, "");

struct s_1417c7b60_0;

int32_t sub_1417c7b60(struct s_1417c7b60_0 *a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
