#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ac0ea0_32 s_140613120_0
#define s_145ac0ea0_33 s_140150220_38

struct s_145ac0ea0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[252];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ac0ea0_0) == 280, "");

struct s_145ac0ea0_0;

void sub_145ac0ea0(struct s_145ac0ea0_0 *a1);

#ifdef __cplusplus
}
#endif
