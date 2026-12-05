#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f82d10_33 s_1400b2080_32

struct s_141f82d10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f82d10_32) == 24, "");

int8_t sub_141f82d10(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
