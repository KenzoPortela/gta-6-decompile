#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14150c1c0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c1c0_0) == 36, "");

struct s_14150c1c0_0;

int32_t sub_14150c1c0(struct s_14150c1c0_0 *a1, uint128_t a2, uint128_t a3, void *a4);

#ifdef __cplusplus
}
#endif
