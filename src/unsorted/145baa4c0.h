#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145baa4c0_1 s_145baa4c0_0

struct s_145baa4c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[60];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[64];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145baa4c0_0) == 216, "");

struct s_145baa4c0_0;
struct s_145baa4c0_0;

struct s_145baa4c0_0 *sub_145baa4c0(struct s_145baa4c0_0 *a1, struct s_145baa4c0_1 *a2);

#ifdef __cplusplus
}
#endif
