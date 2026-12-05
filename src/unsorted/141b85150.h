#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b85150_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[96];
    uint64_t f0x6c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b85150_0) == 116, "");

struct s_141b85150_0;

extern const v256_t g_146169e40;
extern const v256_t g_146169e60;
extern const v256_t g_146169e80;

struct s_141b85150_0 *sub_141b85150(struct s_141b85150_0 *a1);

#ifdef __cplusplus
}
#endif
