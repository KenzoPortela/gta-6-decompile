#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1443a6850_0 {
    uint8_t _pad_0x0[560];
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint8_t _pad_0x238[8];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[920];
    uint64_t f0x5e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a6850_0) == 1512, "");

struct s_1443a6850_0;

void sub_1443a6850(struct s_1443a6850_0 *a1);

#ifdef __cplusplus
}
#endif
