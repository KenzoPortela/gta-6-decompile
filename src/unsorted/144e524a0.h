#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e524a0_32 s_1400016d0_33
#define s_144e524a0_0 s_140003ab0_36
#define s_144e524a0_34 s_1400065c0_32

struct s_144e524a0_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[27];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[64];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e524a0_35) == 116, "");
#define s_144e524a0_33 class_146535930

struct s_140003ab0_36;

int8_t sub_144e524a0(struct s_144e524a0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
