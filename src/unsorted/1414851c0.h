#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414851f0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
    uint16_t f0x54_16;
    uint8_t f0x56_8;
    uint8_t _pad_0x57[33];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414851f0_0) == 128, "");

struct s_1414851f0_0;

struct s_1414851f0_0 *sub_1414851c0(void);
struct s_1414851f0_0 *sub_1414851f0(struct s_1414851f0_0 *a1);

#ifdef __cplusplus
}
#endif
