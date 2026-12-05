#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145916850_0 {
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
    uint8_t f0x2d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145916850_0) == 729, "");

struct s_145916850_0;

extern const v256_t g_146170ec0;

struct s_145916850_0 *sub_145916850(struct s_145916850_0 *a1);

#ifdef __cplusplus
}
#endif
