#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a9d510_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a9d510_0) == 88, "");

struct s_145a9d510_0;

extern const v256_t g_146166ea0;
extern const v256_t g_146166ec0;

struct s_145a9d510_0 *sub_145a9d510(struct s_145a9d510_0 *a1);

#ifdef __cplusplus
}
#endif
