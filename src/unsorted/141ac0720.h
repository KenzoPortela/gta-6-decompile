#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ac0730_32 s_140dc2e80_32

struct s_141ac0730_1 {
    uint8_t _pad_0x0[3136];
    uint32_t f0xc40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac0730_1) == 3140, "");
struct s_141ac0730_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[156];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[13];
    uint8_t f0xcd_8;
    uint8_t f0xce_8;
    uint8_t _pad_0xcf[45];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[2920];
    uint32_t f0xc68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac0730_33) == 3180, "");

struct s_141ac0730_1;

int32_t sub_141ac0720(uint32_t a1, struct s_141ac0730_1 *a2);
int32_t sub_141ac0730(uint32_t a1, struct s_141ac0730_1 *a2);

#ifdef __cplusplus
}
#endif
