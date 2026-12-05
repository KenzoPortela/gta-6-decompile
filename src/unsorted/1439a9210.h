#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439a9210_32 s_14001b020_1

struct s_1439a9210_33 {
    uint8_t _pad_0x0[2208];
    uint64_t f0x8a0_64;
    uint8_t _pad_0x8a8[8];
    uint32_t f0x8b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a9210_33) == 2228, "");

void sub_1439a9210(void *a1);

#ifdef __cplusplus
}
#endif
