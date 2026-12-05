#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b07060_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[107];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b07060_0) == 156, "");

struct s_145b07060_0;

extern const v256_t g_14616a340;
extern const v256_t g_14616a3a0;

struct s_145b07060_0 *sub_145b07060(struct s_145b07060_0 *a1);

#ifdef __cplusplus
}
#endif
