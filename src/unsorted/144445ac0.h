#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144445ac0_32 s_140003340_34
#define s_144445ac0_33 s_1400095a0_32

struct s_144445ac0_34 {
    uint8_t _pad_0x0[49160];
    uint32_t f0xc008_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144445ac0_34) == 49164, "");

int32_t sub_144445ac0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
