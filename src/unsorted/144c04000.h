#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a60be0_0 s_1400016d0_33

struct s_144c04000_32 {
    uint8_t _pad_0x0[14];
    uint8_t f0xe_8;
    uint32_t f0xf_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c04000_32) == 19, "");

struct s_1400016d0_33;

void sub_144c04000(struct s_140a60be0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
