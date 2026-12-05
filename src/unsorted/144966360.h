#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144966370_34 s_1400ca9a0_35

struct s_144966370_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144966370_32) == 20, "");
struct s_144966370_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144966370_33) == 24, "");

void sub_144966360(uint32_t a1, uint64_t a2);
void sub_144966370(void *a1);

#ifdef __cplusplus
}
#endif
