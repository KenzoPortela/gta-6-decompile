#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b85320_0 s_1400016d0_33

struct s_142b85320_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b85320_32) == 40, "");

struct s_1400016d0_33;

void sub_142b85320(struct s_142b85320_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
