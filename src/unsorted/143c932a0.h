#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c932a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3724];
    uint32_t f0xe9c_32;
    uint8_t _pad_0xea0[8];
    uint32_t f0xea8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c932a0_0) == 3756, "");

struct s_143c932a0_0;

int32_t sub_143c932a0(struct s_143c932a0_0 *a1);

#ifdef __cplusplus
}
#endif
