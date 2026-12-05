#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f6d7c0_34 s_14006bfa0_0
#define s_141f6d7c0_32 s_140001440_34
#define s_140fab880_0 s_1400016d0_33

struct s_141f6d7c0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f6d7c0_33) == 251, "");

struct s_1400016d0_33;

int32_t sub_141f6d7c0(struct s_140fab880_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
