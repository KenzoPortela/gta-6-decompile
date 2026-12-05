#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142afc410_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142afc410_32) == 16, "");

void sub_142afc410(uint32_t a1);

#ifdef __cplusplus
}
#endif
