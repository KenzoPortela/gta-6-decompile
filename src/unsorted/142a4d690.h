#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a4d690_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[19];
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4d690_0) == 88, "");

struct s_142a4d690_0;

struct s_142a4d690_0 *sub_142a4d690(struct s_142a4d690_0 *a1);

#ifdef __cplusplus
}
#endif
