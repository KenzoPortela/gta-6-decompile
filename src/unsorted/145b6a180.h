#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b6a180_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[147];
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b6a180_0) == 157, "");

struct s_145b6a180_0;

extern const v256_t g_146173cc0;
extern const v256_t g_146173ce0;
extern const v256_t g_146173d00;
extern const v256_t g_146173d20;

struct s_145b6a180_0 *sub_145b6a180(struct s_145b6a180_0 *a1);

#ifdef __cplusplus
}
#endif
