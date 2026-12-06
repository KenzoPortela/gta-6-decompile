#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d1f00_16 s_140505490_0
#define s_1412d1f00_32 s_140505490_0

struct s_1412d1f00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[306];
    uint16_t f0x146_16;
    uint8_t f0x148_8;
    uint8_t f0x149_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d1f00_0) == 330, "");

struct s_1412d1f00_0;

void sub_1412d1ed0(struct s_1412d1f00_0 *a1);
void sub_1412d1f00(struct s_1412d1f00_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
