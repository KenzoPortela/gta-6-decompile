#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440517f0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440517f0_16) == 116, "");

struct s_1440517f0_16;

struct s_1440517f0_16 *sub_1440517f0(void);

#ifdef __cplusplus
}
#endif
