#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b17990_34 s_1400262f0_0

struct s_145b17990_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b17990_32) == 98, "");
struct s_145b17990_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b17990_33) == 26, "");

uint64_t sub_145b17990(uint32_t a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
