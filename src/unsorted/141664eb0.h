#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141664eb0_0 s_1400016d0_33

struct s_141664eb0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[28];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664eb0_32) == 108, "");

struct s_1400016d0_33;

void *sub_141664eb0(struct s_141664eb0_0 *a1);

#ifdef __cplusplus
}
#endif
