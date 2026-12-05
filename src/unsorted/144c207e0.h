#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c207e0_35 s_140073c90_32
#define s_144c207e0_0 s_14007c4d0_32
#define s_144c207e0_32 s_140049890_33
#define s_144c207e0_34 s_140003340_34

struct s_144c207e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c207e0_33) == 48, "");

struct s_14007c4d0_32;

void sub_144c207e0(struct s_144c207e0_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint64_t a12, uint32_t a13);

#ifdef __cplusplus
}
#endif
