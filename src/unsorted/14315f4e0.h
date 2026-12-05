#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14315f4e0_32 s_140249050_32

struct s_14315f4e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[248];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[670];
    uint8_t f0x39f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315f4e0_33) == 928, "");

int32_t sub_14315f4e0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
