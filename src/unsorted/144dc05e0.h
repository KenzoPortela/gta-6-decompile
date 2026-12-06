#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dc05e0_33 s_1401f7500_47

struct s_144dc05e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[548];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[1104];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[772];
    uint32_t f0x994_32;
    uint8_t _pad_0x998[8];
    uint64_t f0x9a0_64;
    uint8_t _pad_0x9a8[392];
    uint32_t f0xb30_32;
    uint8_t _pad_0xb34[69];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dc05e0_32) == 2938, "");
#define s_144dc05e0_34 class_1462e68f0
#define s_144dc05e0_35 class_1462e68f0

void *sub_144dc05e0(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
