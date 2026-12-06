#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142337740_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[6];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142337740_0) == 104, "");

struct class_1461a9ca0;
struct s_142337740_0;

struct class_1461a9ca0 *sub_142337740(struct s_142337740_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
