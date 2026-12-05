#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145daff80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[194];
    uint8_t f0xd2_8;
    uint8_t f0xd3_8;
    uint8_t f0xd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145daff80_0) == 213, "");

struct s_145daff80_0;

void sub_145daff80(struct s_145daff80_0 *a1);

#ifdef __cplusplus
}
#endif
