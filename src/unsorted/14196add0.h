#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14196add0_0 s_1405e53a0_0
#define s_14196add0_1 s_140001440_32
#define s_14196add0_32 s_140001440_34

struct s_14196add0_33 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[64];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[20];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[88];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[28];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[60];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[32];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[8];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196add0_33) == 456, "");

struct s_1405e53a0_0;
struct s_140001440_32;

void sub_14196add0(struct s_14196add0_0 *a1, struct s_14196add0_1 *a2);

#ifdef __cplusplus
}
#endif
