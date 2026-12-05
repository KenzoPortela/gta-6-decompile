#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145782f40_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145782f40_0) == 84, "");

struct s_145782f40_0;

extern const v256_t g_14617a1a0;
extern const v256_t g_14617a1c0;

struct s_145782f40_0 *sub_145782f40(struct s_145782f40_0 *a1);

#ifdef __cplusplus
}
#endif
