#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142003c70_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[38];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[23];
    uint64_t f0x80_64;
    uint8_t f0x88_8;
    uint8_t _pad_0x89[23];
    uint64_t f0xa0_64;
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[39];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[56];
    uint8_t f0x110_8;
    uint8_t _pad_0x111[15];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[74];
    uint8_t f0x16b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142003c70_0) == 364, "");

struct s_142003c70_0;

extern const v256_t g_14616c260;

struct s_142003c70_0 *sub_142003c70(struct s_142003c70_0 *a1);

#ifdef __cplusplus
}
#endif
