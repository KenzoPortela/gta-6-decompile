#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c204a0_35 s_140073c90_32
#define s_144c204a0_0 s_14007c4d0_32
#define s_144c204a0_32 s_140049890_33
#define s_144c204a0_34 s_140003340_34
#define s_144c204a0_36 s_14005d3e0_34

struct s_144c204a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c204a0_33) == 48, "");

struct s_14007c4d0_32;

void sub_144c204a0(struct s_144c204a0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11);

#ifdef __cplusplus
}
#endif
