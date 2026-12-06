#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421c2230_33 s_1400936b0_33

struct s_1421c2230_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421c2230_32) == 40, "");

uint64_t sub_1421c2230(void *a1);

#ifdef __cplusplus
}
#endif
