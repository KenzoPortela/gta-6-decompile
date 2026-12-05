#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a560f0_0 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint8_t _pad_0x14[16];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a560f0_0) == 37, "");

struct s_142a560f0_0;

void sub_142a560f0(struct s_142a560f0_0 *a1);

#ifdef __cplusplus
}
#endif
