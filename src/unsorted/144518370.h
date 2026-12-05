#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144518370_0 s_1400f8e20_33
#define s_144518370_34 s_1409a5c50_1

struct s_144518370_32 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144518370_32) == 306, "");
struct s_144518370_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144518370_33) == 26, "");

struct s_1400f8e20_33;

void sub_144518370(struct s_144518370_0 *a1, uint32_t a2, int32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
