#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453d8400_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[35];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d8400_0) == 76, "");

struct s_1453d8400_0;

struct s_1453d8400_0 *sub_1453d8400(struct s_1453d8400_0 *a1);

#ifdef __cplusplus
}
#endif
