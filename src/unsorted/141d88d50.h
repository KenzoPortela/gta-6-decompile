#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d88d50_0 {
    uint8_t _pad_0x0[608];
    uint32_t f0x260_32;
    uint8_t _pad_0x264[4];
    uint8_t f0x268_8;
    uint8_t _pad_0x269[7];
    uint64_t f0x270_64;
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[4];
    uint8_t f0x280_8;
    uint8_t _pad_0x281[7];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d88d50_0) == 660, "");

struct s_141d88d50_0;

extern const v256_t g_146169600;
extern const v256_t g_146169640;
extern const v256_t g_146169660;

struct s_141d88d50_0 *sub_141d88d50(struct s_141d88d50_0 *a1);

#ifdef __cplusplus
}
#endif
