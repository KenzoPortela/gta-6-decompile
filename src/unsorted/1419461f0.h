#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419461f0_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[19];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419461f0_0) == 54, "");

struct s_1419461f0_0;

extern const v256_t g_14617a220;

struct s_1419461f0_0 *sub_1419461f0(struct s_1419461f0_0 *a1);

#ifdef __cplusplus
}
#endif
