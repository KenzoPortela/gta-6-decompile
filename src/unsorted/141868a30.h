#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141868a30_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141868a30_0) == 29, "");

struct s_141868a30_0;

struct s_141868a30_0 *sub_141868a30(struct s_141868a30_0 *a1);

#ifdef __cplusplus
}
#endif
