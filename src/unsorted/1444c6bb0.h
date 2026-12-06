#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1444c6bb0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c6bb0_0) == 20, "");
struct s_1444c6bb0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c6bb0_32) == 132, "");

struct s_1444c6bb0_0;

uint64_t sub_1444c6bb0(struct s_1444c6bb0_0 *a1);

#ifdef __cplusplus
}
#endif
