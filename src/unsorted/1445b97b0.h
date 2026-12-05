#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445b97b0_32 s_140007210_32
#define s_1445b97b0_34 s_1409f5800_32

struct s_1445b97b0_33 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b97b0_33) == 56, "");

void *sub_1445b97b0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
