#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b78ea0_16 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[30];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b78ea0_16) == 76, "");

struct s_143b78ea0_16;

struct s_143b78ea0_16 *sub_143b78ea0(void);

#ifdef __cplusplus
}
#endif
