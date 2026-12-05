#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e2dbd0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[19];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e2dbd0_0) == 28, "");

struct s_143e2dbd0_0;

struct s_143e2dbd0_0 *sub_143e2dbd0(struct s_143e2dbd0_0 *a1);

#ifdef __cplusplus
}
#endif
