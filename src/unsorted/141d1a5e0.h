#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d1a5e0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[67];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[16];
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint64_t f0x74_64;
    uint32_t f0x7c_32;
    uint16_t f0x80_16;
    uint8_t f0x82_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1a5e0_0) == 131, "");

struct s_141d1a5e0_0;

extern const v256_t g_146166b40;
extern const v256_t g_146166b60;

struct s_141d1a5e0_0 *sub_141d1a5e0(struct s_141d1a5e0_0 *a1);

#ifdef __cplusplus
}
#endif
