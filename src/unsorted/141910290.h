#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141910290_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141910290_0) == 84, "");

struct s_141910290_0;

extern const v256_t g_146175340;
extern const v256_t g_146175360;

struct s_141910290_0 *sub_141910290(struct s_141910290_0 *a1);

#ifdef __cplusplus
}
#endif
