#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a71fe0_1 {
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[16];
    uint64_t f0x294_64;
    uint8_t _pad_0x29c[4];
    uint64_t f0x2a0_64;
    uint64_t f0x2a8_64;
    uint8_t f0x2b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a71fe0_1) == 689, "");

struct s_142a71fe0_1;

uint64_t class_146315ce0__vf8(uint64_t a1, struct s_142a71fe0_1 *a2);

#ifdef __cplusplus
}
#endif
