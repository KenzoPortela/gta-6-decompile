#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1426443e0_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[3];
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426443e0_16) == 48, "");

struct s_1426443e0_16;

struct s_1426443e0_16 *sub_1426443e0(void);

#ifdef __cplusplus
}
#endif
