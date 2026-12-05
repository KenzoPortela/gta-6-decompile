#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b17d10_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[18];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b17d10_0) == 49, "");

struct s_145b17d10_0;

extern const v256_t g_14617eac0;

struct s_145b17d10_0 *sub_145b17d10(struct s_145b17d10_0 *a1);

#ifdef __cplusplus
}
#endif
