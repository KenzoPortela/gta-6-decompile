#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a9d4c0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[66];
    uint64_t f0x4c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a9d4c0_0) == 84, "");

struct s_145a9d4c0_0;

extern const v256_t g_146166dc0;
extern const v256_t g_146166de0;

struct s_145a9d4c0_0 *sub_145a9d4c0(struct s_145a9d4c0_0 *a1);

#ifdef __cplusplus
}
#endif
