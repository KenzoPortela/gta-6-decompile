#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142093940_32 s_14006a390_32
#define s_142093940_33 s_14006a390_32
#define s_144eb6c10_0 s_14000e2a0_36

struct s_142093940_2 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1584];
    uint8_t f0x645_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142093940_2) == 1606, "");

struct s_142093940_2;
struct s_14000e2a0_36;

uint64_t sub_142093940(struct s_144eb6c10_0 *a1, uint32_t a2, struct s_142093940_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
