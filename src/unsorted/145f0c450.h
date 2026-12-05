#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f0c450_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint64_t f0xd_64;
    uint8_t f0x15_8;
    uint64_t f0x16_64;
    uint8_t f0x1e_8;
    uint32_t f0x1f_32;
    uint16_t f0x23_16;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t _pad_0x75[1];
    uint8_t f0x76_8;
    uint8_t _pad_0x77[1];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f0c450_0) == 121, "");

struct s_145f0c450_0;

struct s_145f0c450_0 *sub_145f0c450(struct s_145f0c450_0 *a1);

#ifdef __cplusplus
}
#endif
