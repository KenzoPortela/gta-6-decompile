#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f55040_0 s_141560960_0

struct s_144f55040_1 {
    uint8_t _pad_0x0[58];
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[5];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f55040_1) == 108, "");
struct s_144f550c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f550c0_0) == 52, "");

struct s_141560960_0;
struct s_144f55040_1;
struct s_144f550c0_0;

void sub_144f55040(struct s_144f55040_0 *a1, struct s_144f55040_1 *a2, uint32_t a3);
void sub_144f550c0(struct s_144f550c0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
