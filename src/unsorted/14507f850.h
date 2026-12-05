#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14507f850_1 s_1401bd0b0_0

struct s_14507f850_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14507f850_0) == 128, "");

struct s_14507f850_0;
struct s_1401bd0b0_0;

uint64_t sub_14507f850(struct s_14507f850_0 *a1, struct s_14507f850_1 *a2);

#ifdef __cplusplus
}
#endif
