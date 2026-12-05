#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144963b50_1 s_140001830_35
#define s_144963b50_32 s_140014c20_0
#define s_144963bf0_33 s_140001830_35

struct s_144963bf0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144963bf0_32) == 68, "");

struct s_140001830_35;

void sub_144963b50(uint64_t a1, struct s_144963b50_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8);
void sub_144963bf0(void *a1);

#ifdef __cplusplus
}
#endif
