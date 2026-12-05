#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe3670_0 s_140051d40_34
#define s_141fe3670_32 s_140049ac0_32
#define s_141fe3670_33 s_14004a9e0_33

struct s_141fe3670_34 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
    uint16_t f0x1c0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe3670_34) == 450, "");

struct s_140051d40_34;

void *sub_141fe3670(struct s_141fe3670_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
