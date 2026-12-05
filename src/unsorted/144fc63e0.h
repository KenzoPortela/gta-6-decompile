#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc63e0_0 s_1400016d0_33
#define s_144fc63e0_32 s_140423560_37
#define s_144fc63e0_34 s_140003c30_33
#define s_144fc63e0_35 s_140004850_16
#define s_144fc63e0_36 s_14003d350_38

struct s_144fc63e0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc63e0_33) == 160, "");

struct s_1400016d0_33;

void *sub_144fc63e0(struct s_144fc63e0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
