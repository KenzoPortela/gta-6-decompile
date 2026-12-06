#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144551600_32 s_140001440_34
#define s_144551600_33 s_140493f90_32

struct s_144551600_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144551600_0) == 32, "");

struct s_144551600_0;

uint64_t sub_144551600(struct s_144551600_0 *a1);

#ifdef __cplusplus
}
#endif
