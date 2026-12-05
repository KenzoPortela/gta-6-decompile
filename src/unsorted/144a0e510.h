#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a0e510_32 s_1403e76b0_36

struct s_144a0e510_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[496];
    uint8_t f0x25c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0e510_0) == 605, "");

struct s_144a0e510_0;

uint64_t sub_144a0e510(struct s_144a0e510_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
