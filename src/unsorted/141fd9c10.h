#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd9c10_32 s_1400019e0_34
#define s_144e8f3d0_0 s_1400016d0_33

struct s_141fd9c10_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[559];
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd9c10_0) == 580, "");

struct s_141fd9c10_0;
struct s_1400016d0_33;

extern v128_t g_147c32f50;

int8_t sub_141fd9c10(struct s_141fd9c10_0 *a1, struct s_144e8f3d0_0 *a2);

#ifdef __cplusplus
}
#endif
