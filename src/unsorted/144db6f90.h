#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144db6f90_32 s_1400c9040_32
#define s_144db6f90_0 s_1400cb560_0
#define s_144db6f90_33 s_14002eb40_36
#define s_144db6f90_34 s_140051d40_35
#define s_144db6f90_35 s_140072420_39
#define s_144db6f90_37 s_1401fc5c0_126

struct s_144db6f90_36 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144db6f90_36) == 36, "");

struct s_1400cb560_0;

uint64_t sub_144db6f90(struct s_144db6f90_0 *a1);

#ifdef __cplusplus
}
#endif
