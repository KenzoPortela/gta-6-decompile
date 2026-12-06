#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b6c200_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[364];
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[24];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[16];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[364];
    uint32_t f0x3a4_32;
    uint8_t _pad_0x3a8[24];
    uint64_t f0x3c0_64;
    uint8_t _pad_0x3c8[16];
    uint64_t f0x3d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b6c200_0) == 992, "");

struct s_145b6c200_0;

struct s_145b6c200_0 *sub_145b6c1d0(void);
struct s_145b6c200_0 *sub_145b6c200(struct s_145b6c200_0 *a1);

#ifdef __cplusplus
}
#endif
