#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145978c90_0 s_1400016d0_33
#define s_145978c90_32 s_140006c10_32
#define s_145978c90_33 s_140025f40_2
#define s_145978e30_32 s_140003730_35

struct s_145978c90_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[24];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[20];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[52];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[4];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[16];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145978c90_1) == 372, "");

struct s_1400016d0_33;
struct s_145978c90_1;

void sub_145978c90(struct s_145978c90_0 *a1, struct s_145978c90_1 *a2);
int32_t sub_145978e30(uint32_t a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
