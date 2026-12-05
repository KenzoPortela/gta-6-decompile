#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b17500_0 s_140006c10_32
#define s_141b17500_33 s_1400095e0_32

struct s_141b17500_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[128];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[32];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b17500_32) == 192, "");

struct s_140006c10_32;

int8_t sub_141b17500(struct s_141b17500_0 *a1);

#ifdef __cplusplus
}
#endif
