#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457dcd30_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[578];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[164];
    uint64_t f0x300_64;
    uint32_t f0x308_32;
    uint8_t _pad_0x30c[4];
    uint8_t f0x310_8;
    uint8_t _pad_0x311[3];
    uint32_t f0x314_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457dcd30_0) == 792, "");

struct s_1457dcd30_0;

extern const v256_t g_1461751a0;
extern const v256_t g_1461751c0;
extern const v256_t g_1461751e0;
extern const v256_t g_146175200;
extern const v256_t g_146175220;
extern const v256_t g_146175240;
extern const v256_t g_146175260;
extern const v256_t g_146175280;
extern const v256_t g_1461752a0;
extern const v256_t g_1461752e0;
extern const v256_t g_146175300;

struct s_1457dcd30_0 *sub_1457dcd30(struct s_1457dcd30_0 *a1);

#ifdef __cplusplus
}
#endif
