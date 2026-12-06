#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449699e0_33 s_1400ca9a0_35

struct s_1449699e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449699e0_32) == 24, "");

void *sub_1449699c0(uint32_t a1, void *a2);
void *sub_1449699e0(void *a1);

#ifdef __cplusplus
}
#endif
