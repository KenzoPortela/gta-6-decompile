#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c20ee0_32 s_140001830_35
#define s_144c20ee0_33 s_140003fc0_36
#define s_144c20ee0_34 s_140003fc0_36

struct s_144c20ee0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[6];
    uint8_t f0x5e_8;
    uint8_t f0x5f_8;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[1];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c20ee0_0) == 99, "");

struct s_144c20ee0_0;

uint64_t sub_144c20ee0(struct s_144c20ee0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
