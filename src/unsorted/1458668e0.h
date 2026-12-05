#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458668e0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[35];
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458668e0_0) == 44, "");

struct s_1458668e0_0;

extern const v256_t g_14616afe0;

struct s_1458668e0_0 *sub_1458668e0(struct s_1458668e0_0 *a1);

#ifdef __cplusplus
}
#endif
