#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14315f9c0_0 s_140014c20_0
#define s_14315f9c0_32 s_1407b4870_32

struct s_14315f9c0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[248];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[1015];
    uint32_t f0x4f8_32;
    uint8_t _pad_0x4fc[4];
    uint64_t f0x500_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315f9c0_33) == 1288, "");

struct s_140014c20_0;

void sub_14315f9c0(struct s_14315f9c0_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
