#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14370cf40_2 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34592];
    uint32_t f0xb27c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14370cf40_2) == 45696, "");

struct s_14370cf40_2;

int32_t class_1464fe570__vf11(uint64_t a1, uint64_t a2, struct s_14370cf40_2 *a3);

#ifdef __cplusplus
}
#endif
