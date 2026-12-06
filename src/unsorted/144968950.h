#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144968970_33 s_1400ca9a0_35

struct s_144968970_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144968970_32) == 24, "");

uint64_t sub_144968950(uint32_t a1, void *a2);
uint64_t sub_144968970(void *a1);

#ifdef __cplusplus
}
#endif
