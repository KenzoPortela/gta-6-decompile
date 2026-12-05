#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144890070_33 s_14265dfc0_0
#define s_144890070_34 s_1400df830_33

struct s_144890070_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[256];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144890070_32) == 288, "");

void sub_144890070(void *a1);

#ifdef __cplusplus
}
#endif
