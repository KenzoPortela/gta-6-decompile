#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14264b030_32 s_1400019e0_34

struct s_14264b030_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264b030_0) == 45, "");

struct s_14264b030_0;

void sub_14264b030(struct s_14264b030_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
