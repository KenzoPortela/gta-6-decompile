#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b67610_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[128];
    uint16_t f0x90_16;
    uint8_t _pad_0x92[2];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[40];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b67610_0) == 196, "");

struct s_142b67610_0;

struct s_142b67610_0 *sub_142b675f0(struct s_142b67610_0 *a1);
float sub_142b67610(struct s_142b67610_0 *a1);

#ifdef __cplusplus
}
#endif
