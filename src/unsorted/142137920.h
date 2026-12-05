#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142137920_32 s_140082570_33

struct s_142137920_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1932];
    uint8_t f0x7a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142137920_33) == 1957, "");

void sub_142137920(uint32_t a1);

#ifdef __cplusplus
}
#endif
