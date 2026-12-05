#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa38f0_0 s_140007b80_0
#define s_144aa38f0_33 s_1401e0b30_0

struct s_144aa38f0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa38f0_32) == 160, "");

struct s_140007b80_0;

void sub_144aa38f0(struct s_144aa38f0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
